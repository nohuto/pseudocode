/*
 * XREFs of _lambda_641553b081e22bd0bc0edf19d6e9d98b_::operator() @ 0x18009864C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_::_Do_call @ 0x18009C650 (std--_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180214D5C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_641553b081e22bd0bc0edf19d6e9d98b_::operator()(Microsoft::Diagnostics::UserManager **a1)
{
  Microsoft::Diagnostics::UserManager *v2; // rcx
  _QWORD *UserSidForSession; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF
  char v7[32]; // [rsp+38h] [rbp-30h] BYREF

  v6[2] = -2LL;
  v2 = *a1;
  if ( *((_QWORD *)v2 + 39) )
  {
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2);
    v4 = UserSidForSession;
    if ( UserSidForSession[3] >= 8uLL )
      v4 = (_QWORD *)*UserSidForSession;
    v5 = UserSidForSession[2];
    v6[0] = v4;
    v6[1] = v5;
    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(*((_QWORD *)*a1 + 39), v6);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
}
