/*
 * XREFs of sub_18027EC18 @ 0x18027EC18
 * Callers:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHELL32_853 @ 0x180054BF0 (SHELL32_853.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18027EC18(const ITEMIDLIST *Src, const ITEMIDLIST *a2)
{
  void *v4; // rbx
  LPCVOID dwItem1; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  dwItem1 = 0LL;
  sub_180058D2C((void **)&dwItem1, 0LL);
  if ( (int)SHELL32_853(Src, (PWSTR *)&dwItem1, 0) >= 0 )
  {
    v4 = 0LL;
    v6 = 0LL;
    if ( a2 )
    {
      sub_180058D2C(&v6, 0LL);
      SHELL32_853(a2, (PWSTR *)&v6, 0);
      v4 = v6;
    }
    SHChangeNotify(0x40000, 5u, dwItem1, v4);
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( dwItem1 )
    CoTaskMemFree((LPVOID)dwItem1);
}
