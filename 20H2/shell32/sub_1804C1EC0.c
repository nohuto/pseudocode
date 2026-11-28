/*
 * XREFs of sub_1804C1EC0 @ 0x1804C1EC0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E7DC0 @ 0x1804E7DC0 (sub_1804E7DC0.c)
 */

__int64 __fastcall sub_1804C1EC0(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  _WORD v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = -2147024809;
  if ( (*(_DWORD *)(a1 + 1124) || SHRestricted(REST_NOCHANGINGWALLPAPER)) && (a3 & 0x4000000) == 0 )
  {
    return 1;
  }
  else if ( a2 )
  {
    v6 = sub_180055790(v8, 260LL, a2);
    if ( v6 >= 0 )
    {
      v6 = sub_1804E7DC0(v8, 260LL);
      if ( v6 >= 0 )
      {
        v6 = sub_180055790((_WORD *)(a1 + 44), 260LL, (__int64)v8);
        *(_DWORD *)(a1 + 1108) = 1;
      }
    }
  }
  return (unsigned int)v6;
}
