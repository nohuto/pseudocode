/*
 * XREFs of sub_1804EB7B0 @ 0x1804EB7B0
 * Callers:
 *     sub_1804EB360 @ 0x1804EB360 (sub_1804EB360.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804EB7B0(__int64 a1)
{
  IUnknown_Exec(*(_QWORD *)(a1 + 40), &qword_1805F6198, 1LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
           *(_QWORD *)(a1 + 48),
           0LL,
           0LL,
           1LL,
           0LL,
           0LL);
}
