/*
 * XREFs of sub_180501294 @ 0x180501294
 * Callers:
 *     sub_180501930 @ 0x180501930 (sub_180501930.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180501294(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_1805CEAC8;
  *(_QWORD *)(a1 + 8) = off_1805CEAA8;
  *(_QWORD *)(a1 + 16) = off_1805CEA78;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 64) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 8LL))(*(_QWORD *)(a1 + 64));
  return a1;
}
