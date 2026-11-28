/*
 * XREFs of sub_180459B38 @ 0x180459B38
 * Callers:
 *     sub_1802B2750 @ 0x1802B2750 (sub_1802B2750.c)
 *     sub_180320310 @ 0x180320310 (sub_180320310.c)
 *     sub_1804FC0B0 @ 0x1804FC0B0 (sub_1804FC0B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180459BA4 @ 0x180459BA4 (sub_180459BA4.c)
 */

__int64 __fastcall sub_180459B38(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]

  v16 = 0;
  v13 = a5;
  v12 = a4;
  v15 = a8;
  v10 = a2;
  v17 = a9;
  v11 = a3;
  v14 = 0LL;
  return sub_180459BA4(a1, &v10);
}
