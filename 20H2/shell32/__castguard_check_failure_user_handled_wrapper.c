/*
 * XREFs of __castguard_check_failure_user_handled_wrapper @ 0x1801BB3F4
 * Callers:
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 *     sub_1801E7770 @ 0x1801E7770 (sub_1801E7770.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (*_castguard_check_failure_user_handled_wrapper())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1806D6838;
  if ( qword_1806D6838 )
    return (__int64 (*)(void))qword_1806D6838();
  return result;
}
