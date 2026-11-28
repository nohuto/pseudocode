/*
 * XREFs of std::_Find_if_unchecked_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle____________ptr64__lambda_87766837f5d36073356e73a73a1073e7___ @ 0x1800A7C40
 * Callers:
 *     ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800A9494 (-GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

_BYTE **__fastcall std::_Find_if_unchecked_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle____________ptr64__lambda_87766837f5d36073356e73a73a1073e7___(
        _BYTE **a1,
        _BYTE **a2,
        __int64 a3)
{
  _BYTE **i; // rsi
  _QWORD *v6; // rcx
  bool v7; // di
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF

  for ( i = a1; i != a2; i += 2 )
  {
    std::string::string(v9, *i);
    v6 = v9;
    if ( v9[3] >= 0x10uLL )
      v6 = (_QWORD *)v9[0];
    v7 = (unsigned int)_o__stricmp(v6, a3) == 0;
    std::string::_Tidy_deallocate((__int64)v9);
    if ( v7 )
      break;
  }
  return i;
}
