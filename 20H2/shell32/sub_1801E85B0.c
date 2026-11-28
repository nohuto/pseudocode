/*
 * XREFs of sub_1801E85B0 @ 0x1801E85B0
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801EBD80 @ 0x1801EBD80 (sub_1801EBD80.c)
 *     sub_1801ED740 @ 0x1801ED740 (sub_1801ED740.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1801E85B0(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1296) + 24LL))(*(_QWORD *)(a1 + 1296));
  return (unsigned int)sub_18007C2F8(a2, (__int64)&xmmword_1805F61D8) != 0;
}
