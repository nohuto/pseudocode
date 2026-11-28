/*
 * XREFs of sub_18000A9A8 @ 0x18000A9A8
 * Callers:
 *     sub_18000A3B0 @ 0x18000A3B0 (sub_18000A3B0.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18000A9A8(LPCWCH lpString1)
{
  BOOL v1; // esi
  unsigned int v3; // edi
  char v4; // bl
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath_0((const KNOWNFOLDERID *const)&unk_1806D5770 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v4 = SHELL32_850(ppszPath, lpString1);
      CoTaskMemFree(ppszPath);
      v1 = (v4 & 8) != 0;
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
