/*
 * XREFs of sub_18027808C @ 0x18027808C
 * Callers:
 *     sub_180278794 @ 0x180278794 (sub_180278794.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027808C(__int64 a1, HWND a2)
{
  unsigned int v3; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String[56]; // [rsp+50h] [rbp-88h] BYREF

  v3 = 0;
  SHGetSetSettings(&v5, 0x20000u, 0);
  if ( (*(_WORD *)&v5 & 0x2000) == 0 )
  {
    GetWindowTextW(a2, String, 50);
    if ( (unsigned int)ShellMessageBoxWrapW(hInstance, a2, 29996LL, String, 52) == 6 )
    {
      *(_DWORD *)&v5 |= 0x2000u;
      v3 = 1;
      SHGetSetSettings(&v5, 0x20000u, 1);
    }
  }
  return v3;
}
