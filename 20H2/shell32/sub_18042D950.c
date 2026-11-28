/*
 * XREFs of sub_18042D950 @ 0x18042D950
 * Callers:
 *     sub_18042DB50 @ 0x18042DB50 (sub_18042DB50.c)
 * Callees:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18042F210 @ 0x18042F210 (sub_18042F210.c)
 *     sub_1804308AC @ 0x1804308AC (sub_1804308AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18042D950(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  int v12; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+3Ch] [rbp-14h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  sub_18042F210(*(_QWORD *)(a1 + 776));
  v7 = sub_1804308AC(v6, a2, &v11, &v10);
  if ( v7 >= 0 )
  {
    v7 = sub_180018960(a1, v10 + 1, v11, 1, 2);
    if ( v7 >= 0 )
    {
      v7 = sub_1804308AC(v8, a3, &v12, &v13);
      if ( v7 >= 0 )
        v7 = sub_18042DB70(a1, v13, v12, 1, 2);
    }
  }
  v14 = 0LL;
  if ( (int)sub_180067158(a1 - 88, &v14) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 240LL))(v14);
  sub_1800E2310(&v14);
  return (unsigned int)v7;
}
