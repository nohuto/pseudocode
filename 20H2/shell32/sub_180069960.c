/*
 * XREFs of sub_180069960 @ 0x180069960
 * Callers:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_180069500 @ 0x180069500 (sub_180069500.c)
 *     sub_1800BBFD0 @ 0x1800BBFD0 (sub_1800BBFD0.c)
 *     sub_1800E2548 @ 0x1800E2548 (sub_1800E2548.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1802435A4 @ 0x1802435A4 (sub_1802435A4.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 *     sub_18045D850 @ 0x18045D850 (sub_18045D850.c)
 *     sub_1804610E4 @ 0x1804610E4 (sub_1804610E4.c)
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 *     sub_18047DD84 @ 0x18047DD84 (sub_18047DD84.c)
 *     sub_18047E2E8 @ 0x18047E2E8 (sub_18047E2E8.c)
 *     sub_18047E414 @ 0x18047E414 (sub_18047E414.c)
 *     sub_18047EB50 @ 0x18047EB50 (sub_18047EB50.c)
 * Callees:
 *     sub_1800699C8 @ 0x1800699C8 (sub_1800699C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180069960(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+34h] [rbp-34h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  result = 0LL;
  if ( a2 )
  {
    v4[1] = 0;
    v7 = 0;
    v10 = 0LL;
    v4[0] = *(_DWORD *)a1;
    v5 = *(_QWORD *)(a1 + 8);
    v6 = *(_DWORD *)(a1 + 20);
    v8 = a2;
    v9 = a3;
    return sub_1800699C8(v4);
  }
  return result;
}
