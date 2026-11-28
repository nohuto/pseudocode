/*
 * XREFs of sub_1802766F0 @ 0x1802766F0
 * Callers:
 *     sub_1802B2980 @ 0x1802B2980 (sub_1802B2980.c)
 *     sub_1802B2AC0 @ 0x1802B2AC0 (sub_1802B2AC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802766F0(__int64 a1)
{
  return ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 592LL))(a1) >> 13) & 1;
}
