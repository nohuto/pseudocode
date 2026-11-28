/*
 * XREFs of sub_180358290 @ 0x180358290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180358290(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  HKEY hkey; // [rsp+30h] [rbp-18h] BYREF

  hkey = 0LL;
  sub_18006321C(&hkey, 0LL);
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
         0,
         0x20006u,
         &hkey) )
  {
    v3 = 1;
  }
  else
  {
    SHDeleteKeyW(hkey, a2);
    v3 = 0;
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
