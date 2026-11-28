/*
 * XREFs of K32GetMappedFileNameA @ 0x1800D9240
 * Callers:
 *     <none>
 * Callees:
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
 *     K32GetMappedFileNameW @ 0x1800D9300 (K32GetMappedFileNameW.c)
 */

DWORD __stdcall K32GetMappedFileNameA(HANDLE hProcess, LPVOID lpv, LPSTR lpFilename, DWORD nSize)
{
  WCHAR *v8; // rax
  DWORD v9; // ebx
  WCHAR *v10; // rdi
  DWORD MappedFileNameW; // eax
  DWORD v12; // ebp

  v8 = (WCHAR *)LocalAlloc(0, 2LL * nSize);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = 0;
    MappedFileNameW = K32GetMappedFileNameW(hProcess, lpv, v8, nSize);
    v12 = MappedFileNameW;
    if ( MappedFileNameW )
    {
      if ( MappedFileNameW < nSize )
        ++MappedFileNameW;
      v9 = WideCharToMultiByte(0, 0x400u, v10, MappedFileNameW, lpFilename, nSize, 0LL, 0LL) != 0 ? v12 : 0;
    }
    LocalFree(v10);
    LODWORD(v8) = v9;
  }
  return (unsigned int)v8;
}
