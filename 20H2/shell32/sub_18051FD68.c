/*
 * XREFs of sub_18051FD68 @ 0x18051FD68
 * Callers:
 *     sub_18051FE28 @ 0x18051FE28 (sub_18051FE28.c)
 * Callees:
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18051FC40 @ 0x18051FC40 (sub_18051FC40.c)
 */

HRESULT __fastcall sub_18051FD68(IPropertyBag *propBag, __int64 a2, int a3, int a4, IStream **value)
{
  HRESULT result; // eax
  unsigned __int64 v9; // [rsp+30h] [rbp-138h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-130h] BYREF
  WCHAR propName[128]; // [rsp+40h] [rbp-128h] BYREF

  *value = 0LL;
  result = sub_180103AB4(propName, 0x80uLL, L"ItemPos", &lpString, &v9, 0);
  if ( result >= 0 )
  {
    result = sub_18051FC40((char *)lpString, v9, a3, a4);
    if ( result >= 0 )
      return PSPropertyBag_ReadStream(propBag, propName, value);
  }
  return result;
}
