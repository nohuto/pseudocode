/*
 * XREFs of sub_180369AA8 @ 0x180369AA8
 * Callers:
 *     sub_18036981C @ 0x18036981C (sub_18036981C.c)
 *     sub_18036A320 @ 0x18036A320 (sub_18036A320.c)
 *     sub_18036A340 @ 0x18036A340 (sub_18036A340.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803699C8 @ 0x1803699C8 (sub_1803699C8.c)
 */

__int64 __fastcall sub_180369AA8(__int64 a1, __int64 a2, const PROPERTYKEY *a3, PWSTR *a4)
{
  int v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = sub_1803699C8(a1, a2, a3, (__int64)&propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
