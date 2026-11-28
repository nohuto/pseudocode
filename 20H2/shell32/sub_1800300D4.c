/*
 * XREFs of sub_1800300D4 @ 0x1800300D4
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003015C @ 0x18003015C (sub_18003015C.c)
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800300D4(IUnknown *punkSite)
{
  int v2; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  punk = 0LL;
  sub_18001D3AC((__int64 *)&punk);
  v2 = sub_180030950((LPCITEMIDLIST)punkSite[10].lpVtbl);
  if ( v2 >= 0 )
    v2 = sub_18003015C(punkSite, punk);
  sub_18001D3AC((__int64 *)&punk);
  return (unsigned int)v2;
}
