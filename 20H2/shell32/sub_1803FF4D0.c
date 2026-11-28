/*
 * XREFs of sub_1803FF4D0 @ 0x1803FF4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1803FF4D0(__int64 a1, IPropertyBag *a2)
{
  int result; // eax
  WCHAR value[264]; // [rsp+20h] [rbp-228h] BYREF

  result = PSPropertyBag_ReadStr(a2, L"propname", value, 260);
  if ( result >= 0 )
    return PSGetPropertyKeyFromName(value, (PROPERTYKEY *)(a1 + 64));
  return result;
}
