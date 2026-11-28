/*
 * XREFs of sub_18038F92C @ 0x18038F92C
 * Callers:
 *     sub_180391074 @ 0x180391074 (sub_180391074.c)
 *     sub_18039546C @ 0x18039546C (sub_18039546C.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18038F92C(_QWORD *a1, __int64 a2, bool *a3)
{
  int v4; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v4 = sub_1801E2500(a1, a2, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
