/*
 * XREFs of ??0system_error@std@@QEAA@Verror_code@1@@Z @ 0x1800534BC
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800526B8 (--$try_lock_for@_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA_NAEBV-$dur.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800575C0 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18006432C (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003690 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800532EC (--0_System_error@std@@IEAA@Verror_code@1@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::system_error::system_error(_QWORD *a1, __int128 *a2)
{
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2LL;
  *(_QWORD *)&v5 = a1;
  std::string::string(v7, &psz);
  v5 = *a2;
  std::_System_error::_System_error((__int64)a1, &v5, (__int64)v7);
  std::string::_Tidy_deallocate((__int64)v7);
  *a1 = &std::_System_error::`vftable';
  return a1;
}
