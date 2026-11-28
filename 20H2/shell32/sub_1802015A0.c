/*
 * XREFs of sub_1802015A0 @ 0x1802015A0
 * Callers:
 *     sub_1801E49FC @ 0x1801E49FC (sub_1801E49FC.c)
 *     sub_1801EC354 @ 0x1801EC354 (sub_1801EC354.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802015A0(_QWORD *a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  if ( a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 16LL))(a1[1]);
  return 1LL;
}
