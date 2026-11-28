/*
 * XREFs of SHELL32_CPL_CategoryIdArrayFromVariant_0 @ 0x1800E570C
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x1800E5700 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 * Callees:
 *     sub_1800E577C @ 0x1800E577C (sub_1800E577C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall SHELL32_CPL_CategoryIdArrayFromVariant_0(__int64 a1, VARIANT *a2, __int64 a3)
{
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn[4]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+48h] [rbp-20h]

  *(_OWORD *)prgn = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  result = sub_1800E577C(a1, prgn, a3, &cElems);
  if ( result >= 0 )
    return InitVariantFromInt32Array(prgn, cElems, a2);
  return result;
}
