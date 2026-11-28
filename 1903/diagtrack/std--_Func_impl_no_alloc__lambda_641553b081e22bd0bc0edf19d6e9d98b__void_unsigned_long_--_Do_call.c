/*
 * XREFs of std::_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_::_Do_call @ 0x1800880A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800859A0 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180226E88 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_::_Do_call(
        __int64 a1,
        int *a2)
{
  Microsoft::Diagnostics::UserManager *v2; // rcx
  __int64 v3; // rbx
  _QWORD *UserSidForSession; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-30h] BYREF

  v7[2] = -2LL;
  v2 = *(Microsoft::Diagnostics::UserManager **)(a1 + 8);
  v3 = *((_QWORD *)v2 + 39);
  if ( v3 )
  {
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, (__int64)v8, *a2);
    v5 = UserSidForSession;
    if ( UserSidForSession[3] >= 8uLL )
      v5 = (_QWORD *)*UserSidForSession;
    v6 = UserSidForSession[2];
    v7[0] = v5;
    v7[1] = v6;
    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v3, v7);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
}
