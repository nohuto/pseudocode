/*
 * XREFs of sub_1804D285C @ 0x1804D285C
 * Callers:
 *     sub_1804CD2F8 @ 0x1804CD2F8 (sub_1804CD2F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804D25F4 @ 0x1804D25F4 (sub_1804D25F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804D285C(VARIANTARG *pvarSrc, LPSTREAM pStm, VARTYPE a3)
{
  HRESULT v4; // ebx
  VARIANTARG pvargDest; // [rsp+20h] [rbp-38h] BYREF

  if ( !a3 || a3 == pvarSrc->vt )
    return sub_1804D25F4(pvarSrc, pStm);
  memset(&pvargDest, 0, sizeof(pvargDest));
  pvargDest.vt = 0;
  v4 = VariantChangeType(&pvargDest, pvarSrc, 0, a3);
  if ( v4 >= 0 )
    v4 = sub_1804D25F4(&pvargDest, pStm);
  if ( pvargDest.vt == 4095 )
    pvargDest.vt = 8;
  VariantClear(&pvargDest);
  return (unsigned int)v4;
}
