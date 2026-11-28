/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a__&_ @ 0x18008D764
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180091C70 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180092270 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012931 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x18005EBD0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18008DE5C (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA_KAEBUUser@System@Windows@3@@Z @ 0x180090108 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a____(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  bool v5; // di
  __int64 HandleForUser; // rbx
  winrt::impl *v7; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v9; // rcx
  winrt::impl *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v12[2] = -2LL;
  v12[3] = &qword_180388808;
  _InterlockedIncrement64(&qword_180388808);
  if ( winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory )
  {
    result = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
               &winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory,
               *a2);
    _InterlockedDecrement64(&qword_180388808);
  }
  else
  {
    _InterlockedDecrement64(&qword_180388808);
    v12[0] = L"Windows.System.Internal.UserManager";
    v12[1] = 35LL;
    winrt::param::hstring::hstring(string, (__int64)v12);
    winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v10, string);
    v4 = 0LL;
    v11 = 0LL;
    if ( v10 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v10)(
        v10,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v11);
      v4 = v11;
    }
    v5 = v4 != 0;
    if ( v4 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
    if ( v5 )
    {
      v12[4] = &qword_180388808;
      _InterlockedIncrement64(&qword_180388808);
      v7 = v10;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory,
             (signed __int64)v10,
             0LL) )
      {
        v9 = &v10;
      }
      else
      {
        v10 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180388810);
        v9 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory;
      }
      HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                        v9,
                        *a2);
      _InterlockedDecrement64(&qword_180388808);
    }
    else
    {
      HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                        &v10,
                        *a2);
    }
    if ( v10 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v10);
    return HandleForUser;
  }
  return result;
}
