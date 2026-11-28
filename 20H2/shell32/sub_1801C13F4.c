/*
 * XREFs of sub_1801C13F4 @ 0x1801C13F4
 * Callers:
 *     sub_1801C2500 @ 0x1801C2500 (sub_1801C2500.c)
 * Callees:
 *     sub_1800E97CC @ 0x1800E97CC (sub_1800E97CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C1174 @ 0x1801C1174 (sub_1801C1174.c)
 */

__int64 __fastcall sub_1801C13F4(__int64 a1, PROPVARIANT *a2, __int16 *a3, int *a4)
{
  int v6; // ebx
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-38h] BYREF

  v6 = sub_1801C1174(a1, (LPARAM)v8, (__int64)v9, a4);
  if ( v6 >= 0 )
  {
    v6 = sub_1800E97CC((__int64)v8, 512, 257, (__int16 *)a2);
    if ( v6 >= 0 )
    {
      v6 = sub_1800E97CC((__int64)v9, 512, 257, a3);
      if ( v6 < 0 )
        PropVariantClear(a2);
    }
  }
  return (unsigned int)v6;
}
