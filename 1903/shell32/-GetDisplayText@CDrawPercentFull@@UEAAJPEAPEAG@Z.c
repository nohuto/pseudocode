/*
 * XREFs of ?GetDisplayText@CDrawPercentFull@@UEAAJPEAPEAG@Z @ 0x1802BE8F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

HRESULT __fastcall CDrawPercentFull::GetDisplayText(CDrawPercentFull *this, unsigned __int16 **a2)
{
  PROPDESC_FORMAT_FLAGS v2; // r8d
  PROPVARIANT v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_OWORD *)&v4.vt = 0x13uLL;
  v4.bstrblobVal.pData = 0LL;
  v4.lVal = *((_DWORD *)this + 14);
  return PSFormatForDisplayAlloc((const PROPERTYKEY *const)((char *)this + 12), &v4, v2, a2);
}
