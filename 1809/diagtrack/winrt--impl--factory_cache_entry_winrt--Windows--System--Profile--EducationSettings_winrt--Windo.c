/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2__&___ptr64_ @ 0x18005D618
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800632C0 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@AEBUhstring@param@0@@Z @ 0x18005D898 (--$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA-AU.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?IsEducationEnvironment@?$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@QEBA_NXZ @ 0x18006203C (-IsEducationEnvironment@-$consume_Windows_System_Profile_IEducationSettingsStatics@UIEducationSe.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 */

// Hidden C++ exception states: #wind=3
char winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call__lambda_6132fbae7cf0eb5f0c5b26a9bf2376e2______ptr64_()
{
  char result; // al
  __int64 v1; // rbx
  char IsEducationEnvironment; // al
  winrt::impl *v3; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v5; // rcx
  char v6; // bl
  winrt::impl *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8[6]; // [rsp+28h] [rbp-58h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF

  v8[3] = -2LL;
  v8[4] = (__int64)&qword_180347248;
  _InterlockedIncrement64(&qword_180347248);
  if ( winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory )
  {
    result = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory);
    _InterlockedDecrement64(&qword_180347248);
  }
  else
  {
    _InterlockedDecrement64(&qword_180347248);
    v8[1] = (__int64)L"Windows.System.Profile.EducationSettings";
    v8[2] = 40LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::Windows::System::Profile::IEducationSettingsStatics>(&v7, string);
    v1 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v7, v8);
    if ( v8[0] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v8);
    if ( v1 )
    {
      v8[5] = (__int64)&qword_180347248;
      _InterlockedIncrement64(&qword_180347248);
      v3 = v7;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory,
             (signed __int64)v7,
             0LL) )
      {
        v5 = &v7;
      }
      else
      {
        v7 = 0LL;
        factory_cache = (_SLIST_HEADER *)winrt::impl::get_factory_cache(v3);
        WINRT_InterlockedPushEntrySList(factory_cache, &ListEntry);
        v5 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::factory;
      }
      IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(v5);
      _InterlockedDecrement64(&qword_180347248);
    }
    else
    {
      IsEducationEnvironment = winrt::impl::consume_Windows_System_Profile_IEducationSettingsStatics<winrt::Windows::System::Profile::IEducationSettingsStatics>::IsEducationEnvironment(&v7);
    }
    v6 = IsEducationEnvironment;
    if ( v7 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v7);
    return v6;
  }
  return result;
}
