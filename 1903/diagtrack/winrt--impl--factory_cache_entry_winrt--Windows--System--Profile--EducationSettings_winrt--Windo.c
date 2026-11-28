/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2__&_ @ 0x18004E64C
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053F88 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18001265D (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18004E8DC (--$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA-AU.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004FEE4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x180052D70 (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 */

// Hidden C++ exception states: #wind=4
char winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2____()
{
  char result; // al
  __int64 v1; // rax
  bool v2; // bl
  char IsEducationEnvironment; // bl
  winrt::impl *v4; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v6; // rcx
  winrt::impl *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8[6]; // [rsp+28h] [rbp-58h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v8[3] = -2LL;
  v8[4] = (__int64)&qword_180383688;
  _InterlockedIncrement64(&qword_180383688);
  if ( winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory )
  {
    result = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory);
    _InterlockedDecrement64(&qword_180383688);
  }
  else
  {
    _InterlockedDecrement64(&qword_180383688);
    v8[1] = (__int64)L"Windows.System.Profile.EducationSettings";
    v8[2] = 40LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::Windows::System::Profile::IEducationSettingsStatics>(&v7, string);
    v1 = 0LL;
    v8[0] = 0LL;
    if ( v7 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v7)(
        v7,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        v8);
      v1 = v8[0];
    }
    v2 = v1 != 0;
    if ( v1 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v8);
    if ( v2 )
    {
      v8[5] = (__int64)&qword_180383688;
      _InterlockedIncrement64(&qword_180383688);
      v4 = v7;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory,
             (signed __int64)v7,
             0LL) )
      {
        v6 = &v7;
      }
      else
      {
        v7 = 0LL;
        factory_cache = (_SLIST_HEADER *)winrt::impl::get_factory_cache(v4);
        WINRT_InterlockedPushEntrySList(factory_cache, &ListEntry);
        v6 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory;
      }
      IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(v6);
      _InterlockedDecrement64(&qword_180383688);
    }
    else
    {
      IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&v7);
    }
    if ( v7 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v7);
    return IsEducationEnvironment;
  }
  return result;
}
