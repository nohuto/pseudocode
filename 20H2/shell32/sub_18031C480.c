/*
 * XREFs of sub_18031C480 @ 0x18031C480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18031C480(__int64 a1, _DWORD *pvData)
{
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  pcbData = 4;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
         L"FavoritesChanges",
         0LL,
         pvData,
         &pcbData) )
  {
    *pvData = 0;
  }
  return 0LL;
}
