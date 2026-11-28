/*
 * XREFs of sub_180299A14 @ 0x180299A14
 * Callers:
 *     sub_1802ECAC8 @ 0x1802ECAC8 (sub_1802ECAC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802997A0 @ 0x1802997A0 (sub_1802997A0.c)
 */

__int64 __fastcall sub_180299A14(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = sub_1802997A0(*(_QWORD *)(a1 + 40), a2, 0, (__int64)&stru_1805F3BD0, a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
