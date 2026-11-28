/*
 * XREFs of sub_180082C10 @ 0x180082C10
 * Callers:
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_180082C10()
{
  int v0; // ebx
  const WCHAR *FileNameW; // rax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_1806D73D4;
  if ( !dword_1806D73D4 )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"RuntimeBroker.exe", -1, 1) == 2 )
        v0 = 1;
    }
    dword_1806D73D4 = v0;
  }
  return v0 == 1;
}
