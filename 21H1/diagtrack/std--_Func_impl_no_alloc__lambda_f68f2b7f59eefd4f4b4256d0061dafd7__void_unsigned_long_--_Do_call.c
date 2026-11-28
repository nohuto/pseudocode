/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f68f2b7f59eefd4f4b4256d0061dafd7__void_unsigned_long_::_Do_call @ 0x180197170
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180018314 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011B8D4 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_f68f2b7f59eefd4f4b4256d0061dafd7__void_unsigned_long_::_Do_call(
        __int64 a1,
        unsigned int *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v5; // rcx
  __m128i v6; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v2 + 424);
  if ( v3 )
  {
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, (__int64)v7, *a2);
    v5 = UserSidForSession[2];
    if ( UserSidForSession[3] >= 8uLL )
      UserSidForSession = (_QWORD *)*UserSidForSession;
    v6.m128i_i64[0] = (__int64)UserSidForSession;
    v6.m128i_i64[1] = v5;
    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v3, &v6);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
}
