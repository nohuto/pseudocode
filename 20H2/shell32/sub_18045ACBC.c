/*
 * XREFs of sub_18045ACBC @ 0x18045ACBC
 * Callers:
 *     sub_18045AD50 @ 0x18045AD50 (sub_18045AD50.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18045ACBC(const WCHAR *a1, _BY_HANDLE_FILE_INFORMATION *a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi

  v2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)sub_180036360();
  }
  else
  {
    if ( !GetFileInformationByHandle(FileW, a2) )
      v2 = sub_180036360();
    CloseHandle(v5);
  }
  return v2;
}
