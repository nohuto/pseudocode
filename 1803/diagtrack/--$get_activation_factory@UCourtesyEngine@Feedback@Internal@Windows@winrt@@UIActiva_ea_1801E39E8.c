/*
 * XREFs of ??$get_activation_factory@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@XZ @ 0x1801E39E8
 * Callers:
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E3A6C (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUIActivationFactory@Foundation@Windows@3@XZ @ 0x1801E4058 (-get@-$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UCourtesyEngine_Feedback_Internal_Windows_winrt__UIActivationFactory_Foundation_45__winrt__YA_AUIActivationFactory_Foundation_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UCourtesyEngine_Feedback_Internal_Windows_winrt__UIActivationFactory_Foundation_45__winrt__YA_AUIActivationFactory_Foundation_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UCourtesyEngine_Feedback_Internal_Windows_winrt__UIActivationFactory_Foundation_45__winrt__YA_AUIActivationFactory_Foundation_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6FB0 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>'::`2'::factory = 0LL;
      stru_1802D6FA8.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::Internal::Feedback::CourtesyEngine_winrt::Windows::Foundation::IActivationFactory__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UCourtesyEngine_Feedback_Internal_Windows_winrt__UIActivationFactory_Foundation_45__winrt__YA_AUIActivationFactory_Foundation_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::get(
    v2,
    a1);
  return a1;
}
