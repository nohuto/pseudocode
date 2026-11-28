/*
 * XREFs of ?LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z @ 0x18028A6F8
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18028A58C (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall ResourceHolder::LoadResourceFromFile(ResourceHolder *this, const wchar_t *a2)
{
  HANDLE FileW; // rax
  HANDLE FileMappingW; // rax
  LPVOID v6; // rax
  DWORD FileSize; // eax

  FileW = CreateFileW((LPCWSTR)a2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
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
