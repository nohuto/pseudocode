/*
 * XREFs of ??$get_activation_factory@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@winrt@@YA?AUISignInStateManager@Internal@System@Windows@0@XZ @ 0x18007E6A8
 * Callers:
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z @ 0x18007FBDC (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA_KAEBUUser@345@@Z.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180080560 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?AUISignInStateManager@Internal@System@Windows@3@XZ @ 0x180082CE4 (-get@-$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__winrt__YA_AUISignInStateManager_Internal_System_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__winrt__YA_AUISignInStateManager_Internal_System_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__winrt__YA_AUISignInStateManager_Internal_System_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6E50 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>'::`2'::factory = 0LL;
      stru_1802D6E48.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UUserManager_Internal_System_Windows_winrt__UISignInStateManager_2345__winrt__YA_AUISignInStateManager_Internal_System_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::System::Internal::UserManager,winrt::Windows::System::Internal::ISignInStateManager>::get(
    v2,
    a1);
  return a1;
}
