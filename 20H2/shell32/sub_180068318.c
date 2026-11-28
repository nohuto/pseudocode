/*
 * XREFs of sub_180068318 @ 0x180068318
 * Callers:
 *     sub_1800682C0 @ 0x1800682C0 (sub_1800682C0.c)
 *     sub_18051AE20 @ 0x18051AE20 (sub_18051AE20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180068318(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = off_18058F448;
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 24) + 8LL))(*(_QWORD *)(a2 + 24));
  return a1;
}
