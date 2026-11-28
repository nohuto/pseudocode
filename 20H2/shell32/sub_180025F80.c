/*
 * XREFs of sub_180025F80 @ 0x180025F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180025F80(PINIT_ONCE a1, PVOID a2, PWSTR *a3)
{
  HRESULT v4; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath_0(&stru_1805F9D38, 0x4000u, 0LL, &ppszPath);
  *a3 = ppszPath;
  return v4 >= 0;
}
