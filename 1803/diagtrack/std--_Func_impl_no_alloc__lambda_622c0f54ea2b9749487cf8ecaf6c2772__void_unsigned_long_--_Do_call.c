/*
 * XREFs of std::_Func_impl_no_alloc__lambda_622c0f54ea2b9749487cf8ecaf6c2772__void_unsigned_long_::_Do_call @ 0x1800829E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800802DC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B9FF4 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_622c0f54ea2b9749487cf8ecaf6c2772__void_unsigned_long_::_Do_call(
        __int64 a1,
        int *a2)
{
  __int64 UserSidForSession; // rax
  _BYTE v5[32]; // [rsp+28h] [rbp-30h] BYREF

  UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                        *(Microsoft::Diagnostics::UserManager **)(a1 + 8),
                        (__int64)v5,
                        *a2);
  Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(*(_QWORD *)(a1 + 8) + 296LL, UserSidForSession);
  return std::wstring::_Tidy_deallocate((__int64)v5);
}
