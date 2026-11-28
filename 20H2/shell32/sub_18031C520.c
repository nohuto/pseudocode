/*
 * XREFs of sub_18031C520 @ 0x18031C520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18031C520()
{
  LSTATUS v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_180068D9C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
         L"FavoritesVersion",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 0;
  return v1;
}
