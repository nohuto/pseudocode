/*
 * XREFs of K32GetModuleFileNameExA @ 0x1800D8950
 * Callers:
 *     <none>
 * Callees:
 *     LocalAlloc @ 0x180036850 (LocalAlloc.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 *     WideCharToMultiByte @ 0x180050590 (WideCharToMultiByte.c)
 *     K32GetModuleFileNameExW @ 0x18005CD30 (K32GetModuleFileNameExW.c)
 */

DWORD __stdcall K32GetModuleFileNameExA(HANDLE hProcess, HMODULE hModule, LPSTR lpFilename, DWORD nSize)
{
  WCHAR *v8; // rax
  WCHAR *v9; // rdi
  DWORD ModuleFileName; // eax
  DWORD v11; // ebx
  int v12; // r9d

  v8 = (WCHAR *)LocalAlloc(0, 2 * nSize);
  v9 = v8;
  if ( v8 )
  {
    ModuleFileName = K32GetModuleFileNameExW(hProcess, hModule, v8, nSize);
    v11 = ModuleFileName;
    if ( ModuleFileName )
    {
      v12 = ModuleFileName;
      if ( ModuleFileName < nSize )
        v12 = ModuleFileName + 1;
      v11 = WideCharToMultiByte(0, 0x400u, v9, v12, lpFilename, nSize, 0LL, 0LL) != 0 ? ModuleFileName : 0;
    }
    LocalFree(v9);
    LODWORD(v8) = v11;
  }
  return (unsigned int)v8;
}
