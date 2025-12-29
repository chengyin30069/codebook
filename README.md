# Compile with Docker

0. Install docker
1. Build docker with `docker buildx build -t codebook .`, it will compile a new PDF for every image built
2. Retrieve the PDF file with `docker run --rm -v ".:/work" codebook`

# Special Thanks to
[konchinshih](https://github.com/konchinshih)'s codebook framework for reference
