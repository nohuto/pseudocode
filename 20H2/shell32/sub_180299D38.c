/*
 * XREFs of sub_180299D38 @ 0x180299D38
 * Callers:
 *     sub_180299A84 @ 0x180299A84 (sub_180299A84.c)
 *     sub_18029B424 @ 0x18029B424 (sub_18029B424.c)
 *     sub_1802ECAC8 @ 0x1802ECAC8 (sub_1802ECAC8.c)
 *     sub_1802ED770 @ 0x1802ED770 (sub_1802ED770.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 */

__int64 __fastcall sub_180299D38(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = sub_1802997A0(*(_QWORD *)(a1 + 40), a2, 1u, a3, a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
