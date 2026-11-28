/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_3efdf1e0b22ed0a3ea7fa923cc79fa6a__&_ @ 0x180082408
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180085C5C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18001265D (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004FEE4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180082E6C (--$get_activation_factory@UISignInStateManager@Internal@System@Windows@winrt@@@winrt@@YA-AUISign.c)
 *     ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA?AUUser@System@Windows@3@_K@Z @ 0x18008591C (-GetUserForContext@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@In.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_3efdf1e0b22ed0a3ea7fa923cc79fa6a____(
        __int64 a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 v5; // rax
  bool v6; // si
  winrt::impl *v7; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v9; // rcx
  winrt::impl *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v13[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v13[2] = -2LL;
  v12 = a2;
  v13[3] = &qword_1803836C8;
  _InterlockedIncrement64(&qword_1803836C8);
  if ( winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory )
  {
    winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
      &winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory,
      a2,
      **a3);
    _InterlockedDecrement64(&qword_1803836C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803836C8);
    v13[0] = L"Windows.System.Internal.UserManager";
    v13[1] = 35LL;
    winrt::param::hstring::hstring(string, (__int64)v13);
    winrt::get_activation_factory<winrt::Windows::System::Internal::ISignInStateManager>(&v11, string);
    v5 = 0LL;
    v12 = 0LL;
    if ( v11 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v11)(
        v11,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v12);
      v5 = v12;
    }
    v6 = v5 != 0;
    if ( v5 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v12);
    if ( v6 )
    {
      v13[4] = &qword_1803836C8;
      _InterlockedIncrement64(&qword_1803836C8);
      v7 = v11;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory,
             (signed __int64)v11,
             0LL) )
      {
        v9 = &v11;
      }
      else
      {
        v11 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_1803836D0);
        v9 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::factory;
      }
      winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
        v9,
        a2,
        **a3);
      _InterlockedDecrement64(&qword_1803836C8);
    }
    else
    {
      winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
        &v11,
        a2,
        **a3);
    }
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
