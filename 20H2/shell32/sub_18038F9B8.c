/*
 * XREFs of sub_18038F9B8 @ 0x18038F9B8
 * Callers:
 *     sub_180390600 @ 0x180390600 (sub_180390600.c)
 *     sub_180391074 @ 0x180391074 (sub_180391074.c)
 *     sub_180391DF0 @ 0x180391DF0 (sub_180391DF0.c)
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 *     sub_1804ABC68 @ 0x1804ABC68 (sub_1804ABC68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 *     sub_1801F3980 @ 0x1801F3980 (sub_1801F3980.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18038F9B8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  v4 = sub_1801E2500(a1, a2, &pvar);
  if ( v4 >= 0 && !sub_1801F3980((__int64)&pvar, a3) )
    v4 = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
