/*
 * XREFs of ??$get_activation_factory@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@XZ @ 0x1800C3AC8
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5DE4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@3@XZ @ 0x1800C794C (-get@-$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargeting.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__winrt__YA_AUICommonTargetingAttributesFactory_Flighting_Internal_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__winrt__YA_AUICommonTargetingAttributesFactory_Flighting_Internal_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__winrt__YA_AUICommonTargetingAttributesFactory_Flighting_Internal_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6EE0 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>'::`2'::factory = 0LL;
      stru_1802D6ED8.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Internal::Flighting::ClientAttributes_winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__winrt__YA_AUICommonTargetingAttributesFactory_Flighting_Internal_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::get(
    v2,
    a1);
  return a1;
}
