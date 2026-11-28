/*
 * XREFs of sub_1802EEE80 @ 0x1802EEE80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802EEE80(__int64 a1, PWSTR *a2)
{
  PROPDESC_FORMAT_FLAGS v2; // r8d
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 32);
  memset(&propvar, 0, sizeof(propvar));
  propvar.vt = 19;
  propvar.lVal = *(_DWORD *)(a1 + 56);
  return PSFormatForDisplayAlloc((const PROPERTYKEY *const)(a1 + 12), &propvar, v2, a2);
}
