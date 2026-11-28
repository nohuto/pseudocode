/*
 * XREFs of sub_180020A30 @ 0x180020A30
 * Callers:
 *     sub_180132810 @ 0x180132810 (sub_180132810.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020A30(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
}
