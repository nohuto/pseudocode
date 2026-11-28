/*
 * XREFs of K32GetMappedFileNameA @ 0x1800C3D40
 * Callers:
 *     <none>
 * Callees:
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     K32GetMappedFileNameW @ 0x1800C3E00 (K32GetMappedFileNameW.c)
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
