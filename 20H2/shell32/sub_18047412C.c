/*
 * XREFs of sub_18047412C @ 0x18047412C
 * Callers:
 *     sub_180476060 @ 0x180476060 (sub_180476060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802450B8 @ 0x1802450B8 (sub_1802450B8.c)
 *     sub_180474078 @ 0x180474078 (sub_180474078.c)
 */

__int64 __fastcall sub_18047412C(unsigned __int16 *a1, DWORD a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // r8
  __int64 v8; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)a3 = 0LL;
  pvar.bstrblobVal.pData = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = 0;
  while ( 1 )
  {
    if ( !*a1 )
      return 2147647531LL;
    pvar.vt = 0;
    if ( (int)sub_180474078(a1, a2, &pvar) >= 0 )
      break;
    PropVariantClear(&pvar);
    ++v5;
    a1 = (unsigned __int16 *)((char *)a1 + *a1);
    if ( v5 >= 100 )
      return 2147647531LL;
  }
  v8 = sub_1802450B8((__int64)&pvar, (__int64)v9, v6);
  *(_OWORD *)a3 = *(_OWORD *)v8;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v8 + 16);
  PropVariantClear(&pvar);
  return 0LL;
}
