/*
 * XREFs of sub_1802A03F0 @ 0x1802A03F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1802A03F0()
{
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80B0);
  if ( qword_1806DB5C8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806DB5C8 + 16LL))(qword_1806DB5C8);
  LeaveCriticalSection(&stru_1806D80B0);
  return 0LL;
}
