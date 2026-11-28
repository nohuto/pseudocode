/*
 * XREFs of sub_180263564 @ 0x180263564
 * Callers:
 *     sub_18025D430 @ 0x18025D430 (sub_18025D430.c)
 *     sub_18025DEE0 @ 0x18025DEE0 (sub_18025DEE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180263564(IPropertyBag *a1, DWORD *a2)
{
  HRESULT result; // eax
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  result = PSPropertyBag_ReadDWORD(a1, L"MediaTypeFlags", &value);
  if ( result >= 0 )
    *a2 = value;
  return result;
}
