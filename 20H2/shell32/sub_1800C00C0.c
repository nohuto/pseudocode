/*
 * XREFs of sub_1800C00C0 @ 0x1800C00C0
 * Callers:
 *     sub_180065310 @ 0x180065310 (sub_180065310.c)
 *     sub_18043FC78 @ 0x18043FC78 (sub_18043FC78.c)
 *     sub_180476060 @ 0x180476060 (sub_180476060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1800C00C0(const PROPVARIANT *a1, _BYTE *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  pfRet = 0;
  if ( !a1->vt )
    return -2147023728;
  result = PropVariantToBoolean(a1, &pfRet);
  if ( result >= 0 )
    *a2 = pfRet;
  return result;
}
