/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_ab06e6929b68ee2ac5e5ecd528b2d98c__&_ @ 0x1802103B8
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1802151A4 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18001265D (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004FEE4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180210AEC (--$get_activation_factory@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@winrt@@Y.c)
 *     ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplication@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x180219228 (-GetByUserAndApplicationUserModelId@-$consume_Windows_Internal_StateRepository_IApplicationStati.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_ab06e6929b68ee2ac5e5ecd528b2d98c____(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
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
  v13[3] = &qword_180383858;
  _InterlockedIncrement64(&qword_180383858);
  if ( winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::factory )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
      &winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::factory,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_180383858);
  }
  else
  {
    _InterlockedDecrement64(&qword_180383858);
    v13[0] = L"Windows.Internal.StateRepository.Application";
    v13[1] = 44LL;
    winrt::param::hstring::hstring(string, (__int64)v13);
    winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationStatics>(&v11, string);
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
      v13[4] = &qword_180383858;
      _InterlockedIncrement64(&qword_180383858);
      v7 = v11;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::factory,
             (signed __int64)v11,
             0LL) )
      {
        v9 = &v11;
      }
      else
      {
        v11 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180383860);
        v9 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::Application,winrt::Windows::Internal::StateRepository::IApplicationStatics>::factory;
      }
      winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
        v9,
        a2,
        *a3,
        a3[1]);
      _InterlockedDecrement64(&qword_180383858);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
        &v11,
        a2,
        *a3,
        a3[1]);
    }
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
