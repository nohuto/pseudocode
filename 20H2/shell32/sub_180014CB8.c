/*
 * XREFs of sub_180014CB8 @ 0x180014CB8
 * Callers:
 *     sub_180014B70 @ 0x180014B70 (sub_180014B70.c)
 * Callees:
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180014CB8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r8

  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_180595888;
  *(_QWORD *)(a1 + 8) = off_180595840;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 176) = a4;
  *(_QWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  sub_180055810(a1 + 48, 64LL, v8, a5);
  return a1;
}
