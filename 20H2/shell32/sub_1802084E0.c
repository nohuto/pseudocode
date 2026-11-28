/*
 * XREFs of sub_1802084E0 @ 0x1802084E0
 * Callers:
 *     sub_180205A50 @ 0x180205A50 (sub_180205A50.c)
 *     sub_180206D10 @ 0x180206D10 (sub_180206D10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802084E0(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(
    *(_QWORD *)(a1 + 64),
    a3,
    2LL,
    2LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 128LL))(*(_QWORD *)(a1 + 64), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(
    *(_QWORD *)(a1 + 64),
    a2,
    3LL,
    3LL);
  return 0LL;
}
