/*
 * XREFs of sub_18028ED40 @ 0x18028ED40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028D280 @ 0x18028D280 (sub_18028D280.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028ED40(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+24h] [rbp-34h]
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v6 = sub_180290D00(a1 - 16);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    v8 = -1;
    v9 = 1;
    v6 = sub_18008C458(a2, a3, (__int64)&iid, &v10);
    if ( v6 >= 0 )
      v6 = sub_18028D280((_QWORD *)(a1 + 16), (__int64)&v8);
    sub_1800E2310(&v10);
  }
  return (unsigned int)v6;
}
