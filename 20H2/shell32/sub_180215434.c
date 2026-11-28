/*
 * XREFs of sub_180215434 @ 0x180215434
 * Callers:
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_1802124D8 @ 0x1802124D8 (sub_1802124D8.c)
 *     sub_1805233AC @ 0x1805233AC (sub_1805233AC.c)
 */

__int64 __fastcall sub_180215434(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        PROPVARIANT *a3,
        __int64 a4,
        int *a5)
{
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v12; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+64h] [rbp-64h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-60h] BYREF
  PROPERTYKEY v15; // [rsp+80h] [rbp-48h] BYREF

  *a5 = 0;
  v8 = sub_1801BFF00(a2, (__int64)&v15, &v13, (__int64)&pvar);
  if ( v8 >= 0 )
  {
    v9 = sub_1805233AC(a2, &v12);
    v10 = v12;
    if ( v9 < 0 )
      v10 = 0;
    v8 = sub_1802124D8(a4, &pvar, a3, v13, &v15, 0, 0, 0LL, 0, v10, a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v8;
}
