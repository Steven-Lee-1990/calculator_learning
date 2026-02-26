@echo off
call "C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"
cl /EHsc /Fe:calculator.exe main.cpp
del *.obj
echo Compilation finished.
