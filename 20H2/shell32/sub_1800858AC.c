/*
 * XREFs of sub_1800858AC @ 0x1800858AC
 * Callers:
 *     sub_1800847FC @ 0x1800847FC (sub_1800847FC.c)
 *     sub_18045C560 @ 0x18045C560 (sub_18045C560.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_180086444 @ 0x180086444 (sub_180086444.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800858AC(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  sub_180086444(a1);
  if ( a3 )
  {
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a3, &stru_1805F46A0, &ppv) < 0 )
      sub_1801E13B8(retaddr, 572LL, "onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h");
    else
      sub_180085F00(a1, ppv);
    sub_18001DEC0((__int64 *)&ppv);
  }
  return a1;
}
