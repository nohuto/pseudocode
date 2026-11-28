/*
 * XREFs of sub_18026FE60 @ 0x18026FE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026FFCC @ 0x18026FFCC (sub_18026FFCC.c)
 */

__int64 __fastcall sub_18026FE60(__int64 a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  v5 = sub_18026FFCC(a2, a3, &pPropVar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)v5;
}
