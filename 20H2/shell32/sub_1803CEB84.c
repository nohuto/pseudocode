/*
 * XREFs of sub_1803CEB84 @ 0x1803CEB84
 * Callers:
 *     sub_1800FCE40 @ 0x1800FCE40 (sub_1800FCE40.c)
 *     sub_1803CEC20 @ 0x1803CEC20 (sub_1803CEC20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1803CEB84(BYTE *a1, LONG a2, __int64 a3)
{
  HRESULT result; // eax
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  propvar.bstrblobVal.pData = a1;
  *(_OWORD *)&propvar.vt = 0LL;
  propvar.lVal = a2;
  propvar.vt = 4127;
  result = PropVariantToStringAlloc(&propvar, (PWSTR *)(a3 + 8));
  if ( result >= 0 )
    *(_WORD *)a3 = 31;
  return result;
}
