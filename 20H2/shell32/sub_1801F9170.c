/*
 * XREFs of sub_1801F9170 @ 0x1801F9170
 * Callers:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     sub_1801E89D0 @ 0x1801E89D0 (sub_1801E89D0.c)
 *     sub_1801E98B0 @ 0x1801E98B0 (sub_1801E98B0.c)
 *     sub_1801F14E0 @ 0x1801F14E0 (sub_1801F14E0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA7F0 @ 0x1801FA7F0 (sub_1801FA7F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F9170(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = -1;
  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 1216) )
  {
    v7 = 0LL;
    v5 = sub_1801FA7F0(a1, a2, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1216) + 272LL))(
             *(_QWORD *)(a1 + 1216),
             v7,
             a3);
    sub_1800E2310(&v7);
  }
  return (unsigned int)v5;
}
