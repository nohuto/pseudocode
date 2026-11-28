/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x18014AFE0
 * Callers:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18003D9E0 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?_Validate@?$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ @ 0x180056174 (-_Validate@-$unique_lock@Vtimed_mutex@std@@@std@@AEBAXXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18016C7E0 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@shared_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1801DD480 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@shar.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18014B06C (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
std::exception *__fastcall std::system_error::system_error(std::exception *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6[4]; // [rsp+30h] [rbp-38h] BYREF

  std::string::string(v6, word_1802F321A, a3, a4);
  std::_System_error::_System_error(a1);
  std::string::_Tidy_deallocate(v6);
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  return a1;
}
