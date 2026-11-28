/*
 * XREFs of ??$get_activation_factory@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@XZ @ 0x18004B88C
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005029C (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?AUIEducationSettingsStatics@Profile@System@Windows@3@XZ @ 0x180050CB0 (-get@-$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsS.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UEducationSettings_Profile_System_Windows_winrt__UIEducationSettingsStatics_2345__winrt__YA_AUIEducationSettingsStatics_Profile_System_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UEducationSettings_Profile_System_Windows_winrt__UIEducationSettingsStatics_2345__winrt__YA_AUIEducationSettingsStatics_Profile_System_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UEducationSettings_Profile_System_Windows_winrt__UIEducationSettingsStatics_2345__winrt__YA_AUIEducationSettingsStatics_Profile_System_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6E20 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>'::`2'::factory = 0LL;
      SRWLock.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UEducationSettings_Profile_System_Windows_winrt__UIEducationSettingsStatics_2345__winrt__YA_AUIEducationSettingsStatics_Profile_System_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::get(
    v2,
    a1);
  return a1;
}
