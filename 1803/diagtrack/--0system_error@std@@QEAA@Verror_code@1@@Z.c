/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800516FC
 * Callers:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180054E70 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18005D40C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800515D8 (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::system_error::system_error(_QWORD *a1, __int128 *a2)
{
  __int128 v5; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+40h] [rbp-38h] BYREF

  std::string::string(v6, psz);
  v5 = *a2;
  std::_System_error::_System_error((__int64)a1, &v5, (__int64)v6);
  std::string::_Tidy_deallocate((__int64)v6);
  *a1 = &std::_System_error::`vftable';
  return a1;
}
