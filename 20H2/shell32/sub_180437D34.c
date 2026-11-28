/*
 * XREFs of sub_180437D34 @ 0x180437D34
 * Callers:
 *     sub_180437C73 @ 0x180437C73 (sub_180437C73.c)
 *     sub_180437CF3 @ 0x180437CF3 (sub_180437CF3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180437D34(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805AA0E0;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
}
