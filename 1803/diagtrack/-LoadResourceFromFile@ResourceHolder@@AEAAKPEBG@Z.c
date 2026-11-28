/*
 * XREFs of ?LoadResourceFromFile@ResourceHolder@@AEAAKPEBG@Z @ 0x1801F4750
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801F45F8 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall ResourceHolder::LoadResourceFromFile(ResourceHolder *this, const WCHAR *a2)
{
  HANDLE FileW; // rax
  HANDLE FileMappingW; // rax
  LPVOID v6; // rax
  DWORD FileSize; // eax

  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  *((_QWORD *)this + 6) = FileW;
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  FileMappingW = CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
  *((_QWORD *)this + 7) = FileMappingW;
  if ( !FileMappingW )
    return GetLastError();
  v6 = MapViewOfFile(FileMappingW, 4u, 0, 0, 0LL);
  *(_QWORD *)this = v6;
  if ( !v6 )
    return GetLastError();
  FileSize = GetFileSize(*((HANDLE *)this + 6), 0LL);
  *((_DWORD *)this + 6) = FileSize;
  if ( FileSize == -1 )
    return GetLastError();
  else
    return 0;
}
