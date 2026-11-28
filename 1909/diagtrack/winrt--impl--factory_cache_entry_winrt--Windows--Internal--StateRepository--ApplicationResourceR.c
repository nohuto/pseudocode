/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::ApplicationResourceResolver_winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics_::call__lambda_012542b6c47e07b363f999352654fbe2__&_ @ 0x180214D50
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18021A064 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012931 (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x18005EBD0 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@winrt@@YA?AUIApplicationResourceResolverStatics@StateRepository@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802158F0 (--$get_activation_factory@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@.c)
 *     ?Create@?$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplicationResourceResolver@StateRepository@Internal@Windows@3@AEBUApplication@5673@@Z @ 0x180217F3C (-Create@-$consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics@UIApplica.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::ApplicationResourceResolver_winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics_::call__lambda_012542b6c47e07b363f999352654fbe2____(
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
  v13[3] = &qword_1803889C8;
  _InterlockedIncrement64(&qword_1803889C8);
  if ( winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::factory )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
      &winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_1803889C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803889C8);
    v13[0] = L"Windows.Internal.StateRepository.ApplicationResourceResolver";
    v13[1] = 60LL;
    winrt::param::hstring::hstring(string, (__int64)v13);
    winrt::get_activation_factory<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>(
      &v11,
      string);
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
      v13[4] = &qword_1803889C8;
      _InterlockedIncrement64(&qword_1803889C8);
      v7 = v11;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::factory,
             (signed __int64)v11,
             0LL) )
      {
        v9 = &v11;
      }
      else
      {
        v11 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_1803889D0);
        v9 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::factory;
      }
      winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
        v9,
        a2,
        *a3);
      _InterlockedDecrement64(&qword_1803889C8);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_StateRepository_IApplicationResourceResolverStatics<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::Create(
        &v11,
        a2,
        *a3);
    }
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
