const express = require("express");
const cors = require("cors");
const vagasRoute = require("../Routes/vagaRoutes");
const dashboardRoute = require("../Routes/dashboardRoutes");
const veiculoRoute = require("../Routes/veiculoRoutes");
const registrosRoutes = require('../Routes/registroOcupacaoRoutes');
const tarifaRoutes = require('../Routes/tarifaRoutes'); 

const app = express();

app.use(cors());
app.use(express.json());
app.use(express.static("public"));

app.use("/vagas", vagasRoute);
app.use("/dashboard", dashboardRoute);
app.use("/veiculo", veiculoRoute);
app.use('/registros', registrosRoutes);
app.use('/api', tarifaRoutes);

app.listen(3000, () => {
    console.log("Servidor rodando em http://localhost:3000");
});

