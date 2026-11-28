/*
 * XREFs of wistd::function_void___cdecl(enum_wil::RegistryChangeKind)_::function_void___cdecl(enum_wil::RegistryChangeKind)___lambda_4a6365868432df7bc162e979e69f9df4__void_ @ 0x18008E59C
 * Callers:
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008C4DC (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wistd::function_void___cdecl_enum_wil::RegistryChangeKind__::function_void___cdecl_enum_wil::RegistryChangeKind____lambda_4a6365868432df7bc162e979e69f9df4__void_(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbx

  a1[14] = 0LL;
  v3 = a1 + 1;
  a1[1] = &off_1802D18C0;
  a1[2] = *a2;
  v4 = (__int64)(a2 + 1);
  std::wstring::wstring((__int64)(a1 + 3), (__int64)(a2 + 1));
  a1[14] = v3;
  std::wstring::_Tidy_deallocate(v4);
  return a1;
}
