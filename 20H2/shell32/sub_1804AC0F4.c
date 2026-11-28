/*
 * XREFs of sub_1804AC0F4 @ 0x1804AC0F4
 * Callers:
 *     sub_1804AAEA0 @ 0x1804AAEA0 (sub_1804AAEA0.c)
 *     sub_1804AC640 @ 0x1804AC640 (sub_1804AC640.c)
 *     sub_1804AC660 @ 0x1804AC660 (sub_1804AC660.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 */

__int64 __fastcall sub_1804AC0F4(__int64 a1, __int64 a2, const PROPERTYKEY *a3, PWSTR *a4)
{
  int v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = sub_1804AC020(a1, a2, a3, (__int64)&propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
