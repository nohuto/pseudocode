/*
 * XREFs of sub_180388DB8 @ 0x180388DB8
 * Callers:
 *     sub_180388A10 @ 0x180388A10 (sub_180388A10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180388D40 @ 0x180388D40 (sub_180388D40.c)
 */

__int64 __fastcall sub_180388DB8(__int64 a1, __int64 a2, VARIANT *a3)
{
  int v4; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a3->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  v4 = sub_180388D40(a1, a2, &pPropVar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToVariant(&pPropVar, a3);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)v4;
}
