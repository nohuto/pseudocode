/*
 * XREFs of sub_180408B10 @ 0x180408B10
 * Callers:
 *     sub_1801C2500 @ 0x1801C2500 (sub_1801C2500.c)
 *     sub_180406360 @ 0x180406360 (sub_180406360.c)
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180406810 @ 0x180406810 (sub_180406810.c)
 */

__int64 __fastcall sub_180408B10(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        const IID *a3,
        void **a4)
{
  int v7; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-58h] BYREF
  PROPERTYKEY key; // [rsp+48h] [rbp-40h] BYREF

  v7 = sub_180406810(a2, (__int64)&key);
  if ( v7 >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    v7 = sub_18002BEC8(a2, (__int64)&propvar);
    if ( v7 >= 0 )
    {
      v7 = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, a3, a4);
      PropVariantClear(&propvar);
    }
  }
  return (unsigned int)v7;
}
