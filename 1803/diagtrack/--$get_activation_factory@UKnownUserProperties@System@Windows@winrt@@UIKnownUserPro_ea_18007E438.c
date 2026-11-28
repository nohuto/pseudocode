/*
 * XREFs of ??$get_activation_factory@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@winrt@@YA?AUIKnownUserPropertiesStatics@System@Windows@0@XZ @ 0x18007E438
 * Callers:
 *     ?GuestHost@KnownUserProperties@System@Windows@winrt@@SA?AUhstring@4@XZ @ 0x180080A98 (-GuestHost@KnownUserProperties@System@Windows@winrt@@SA-AUhstring@4@XZ.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStatics@234@@impl@winrt@@QEAA?AUIKnownUserPropertiesStatics@System@Windows@3@XZ @ 0x180082AC4 (-get@-$factory_cache_entry@UKnownUserProperties@System@Windows@winrt@@UIKnownUserPropertiesStati.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UKnownUserProperties_System_Windows_winrt__UIKnownUserPropertiesStatics_234__winrt__YA_AUIKnownUserPropertiesStatics_System_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UKnownUserProperties_System_Windows_winrt__UIKnownUserPropertiesStatics_234__winrt__YA_AUIKnownUserPropertiesStatics_System_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UKnownUserProperties_System_Windows_winrt__UIKnownUserPropertiesStatics_234__winrt__YA_AUIKnownUserPropertiesStatics_System_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6E68 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>'::`2'::factory = 0LL;
      stru_1802D6E60.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UKnownUserProperties_System_Windows_winrt__UIKnownUserPropertiesStatics_234__winrt__YA_AUIKnownUserPropertiesStatics_System_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::System::KnownUserProperties,winrt::Windows::System::IKnownUserPropertiesStatics>::get(
    v2,
    a1);
  return a1;
}
