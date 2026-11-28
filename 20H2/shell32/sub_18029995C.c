/*
 * XREFs of sub_18029995C @ 0x18029995C
 * Callers:
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 *     sub_1802EB8D0 @ 0x1802EB8D0 (sub_1802EB8D0.c)
 *     sub_1802ECAC8 @ 0x1802ECAC8 (sub_1802ECAC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029995C(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a3) = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a3;
}
