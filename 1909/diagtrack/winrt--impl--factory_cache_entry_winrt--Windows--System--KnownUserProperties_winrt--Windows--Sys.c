/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656__&_ @ 0x18008D914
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
 *     ??$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18008DDA0 (--$get_activation_factory@UIKnownUserPropertiesStatics@System@Windows@winrt@@@winrt@@YA-AUIKnown.c)
 *     ?PublisherId@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800910D0 (-PublisherId@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656____(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  bool v4; // di
  winrt::impl *v5; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v7; // rcx
  winrt::impl *v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v11[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v11[2] = -2LL;
  v10 = a2;
  v11[3] = &qword_180388828;
  _InterlockedIncrement64(&qword_180388828);
  if ( winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory )
  {
    winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
      &winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory,
      a2);
    _InterlockedDecrement64(&qword_180388828);
  }
  else
  {
    _InterlockedDecrement64(&qword_180388828);
    v11[0] = L"Windows.System.KnownUserProperties";
    v11[1] = 34LL;
    winrt::param::hstring::hstring(string, (__int64)v11);
    winrt::get_activation_factory<winrt::Windows::System::IKnownUserPropertiesStatics>(&v9, string);
    v3 = 0LL;
    v10 = 0LL;
    if ( v9 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v9)(
        v9,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v10);
      v3 = v10;
    }
    v4 = v3 != 0;
    if ( v3 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
    if ( v4 )
    {
      v11[4] = &qword_180388828;
      _InterlockedIncrement64(&qword_180388828);
      v5 = v9;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory,
             (signed __int64)v9,
             0LL) )
      {
        v7 = &v9;
      }
      else
      {
        v9 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v5);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180388830);
        v7 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::factory;
      }
      winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
        v7,
        a2);
      _InterlockedDecrement64(&qword_180388828);
    }
    else
    {
      winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
        &v9,
        a2);
    }
    if ( v9 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v9);
  }
  return a2;
}
