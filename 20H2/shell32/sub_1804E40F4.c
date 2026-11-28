/*
 * XREFs of sub_1804E40F4 @ 0x1804E40F4
 * Callers:
 *     sub_1804E4094 @ 0x1804E4094 (sub_1804E4094.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_5 @ 0x1804E4190 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E40F4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CDE90;
  *(_QWORD *)(a1 + 16) = off_1805CDEB8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
}
