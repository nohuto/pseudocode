/*
 * XREFs of sub_18042C1A0 @ 0x18042C1A0
 * Callers:
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_180067870 @ 0x180067870 (sub_180067870.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_18042BAC0 @ 0x18042BAC0 (sub_18042BAC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C1A0(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64))(**(_QWORD **)(a1 + 40) + 56LL))(
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 48),
           a2,
           &unk_1805F5A70,
           a3);
}
