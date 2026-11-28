/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656__&___ptr64_ @ 0x180096E98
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
 *     ??$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18009731C (--$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA-AUIKnown.c)
 *     ?PublisherId@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x18009A574 (-PublisherId@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656______ptr64_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  winrt::impl *v4; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v6; // rcx
  winrt::impl *v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v10[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v10[2] = -2LL;
  v10[3] = &qword_1803472A8;
  _InterlockedIncrement64(&qword_1803472A8);
  if ( winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory )
  {
    winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
      &winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory,
      a2);
    _InterlockedDecrement64(&qword_1803472A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803472A8);
    v10[0] = L"Windows.System.KnownUserProperties";
    v10[1] = 34LL;
    winrt::param::hstring::hstring(string, (__int64)v10);
    winrt::get_activation_factory<winrt::Windows::System::IKnownUserPropertiesStatics>(&v8, string);
    v3 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
            &v9);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
    if ( v3 )
    {
      v10[4] = &qword_1803472A8;
      _InterlockedIncrement64(&qword_1803472A8);
      v4 = v8;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory,
             (signed __int64)v8,
             0LL) )
      {
        v6 = &v8;
      }
      else
      {
        v8 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v4);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_1803472B0);
        v6 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory;
      }
      winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
        v6,
        a2);
      _InterlockedDecrement64(&qword_1803472A8);
    }
    else
    {
      winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
        &v8,
        a2);
    }
    if ( v8 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v8);
  }
  return a2;
}
