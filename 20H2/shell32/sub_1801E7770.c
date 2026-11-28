/*
 * XREFs of sub_1801E7770 @ 0x1801E7770
 * Callers:
 *     <none>
 * Callees:
 *     __castguard_check_failure_user_handled_wrapper @ 0x1801BB3F4 (__castguard_check_failure_user_handled_wrapper.c)
 *     sub_1801BBB74 @ 0x1801BBB74 (sub_1801BBB74.c)
 *     sub_1801EF624 @ 0x1801EF624 (sub_1801EF624.c)
 */

void __fastcall __noreturn sub_1801E7770(__int64 a1)
{
  sub_1801EF624(a1 + 8, *(unsigned int *)(a1 + 32), *(_QWORD *)(a1 + 24));
  _castguard_check_failure_user_handled_wrapper();
  sub_1801BBB74();
}
