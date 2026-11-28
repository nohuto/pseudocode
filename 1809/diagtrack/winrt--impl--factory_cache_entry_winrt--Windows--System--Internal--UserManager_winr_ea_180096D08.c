/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a__&___ptr64_ @ 0x180096D08
 * Callers:
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x18009B100 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x18009B720 (-OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserC.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x1800973D8 (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA_KAEBUUser@System@Windows@3@@Z @ 0x1800996C8 (-GetHandleForUser@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Int.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a______ptr64_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 HandleForUser; // rax
  winrt::impl *v6; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v8; // rcx
  __int64 v9; // rbx
  winrt::impl *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v12[2] = -2LL;
  v12[3] = &qword_180347288;
  _InterlockedIncrement64(&qword_180347288);
  if ( winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory )
  {
    result = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
               &winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory,
               *a2);
    _InterlockedDecrement64(&qword_180347288);
  }
  else
  {
    _InterlockedDecrement64(&qword_180347288);
    v12[0] = L"Windows.System.Internal.UserManager";
    v12[1] = 35LL;
    winrt::param::hstring::hstring(string, (__int64)v12);
    winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v10, string);
    v4 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v10,
            &v11);
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
    if ( v4 )
    {
      v12[4] = &qword_180347288;
      _InterlockedIncrement64(&qword_180347288);
      v6 = v10;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory,
             (signed __int64)v10,
             0LL) )
      {
        v8 = &v10;
      }
      else
      {
        v10 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v6);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180347290);
        v8 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory;
      }
      HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                        v8,
                        *a2);
      _InterlockedDecrement64(&qword_180347288);
    }
    else
    {
      HandleForUser = winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
                        &v10,
                        *a2);
    }
    v9 = HandleForUser;
    if ( v10 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v10);
    return v9;
  }
  return result;
}
