/*
 * XREFs of ??$get_activation_factory@UUser@System@Windows@winrt@@UIUserStatics@234@@winrt@@YA?AUIUserStatics@System@Windows@0@XZ @ 0x18007E570
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EA98 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?get@?$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA?AUIUserStatics@System@Windows@3@XZ @ 0x180082BD4 (-get@-$factory_cache_entry@UUser@System@Windows@winrt@@UIUserStatics@234@@impl@winrt@@QEAA-AUIUs.c)
 */

__int64 __fastcall winrt::get_activation_factory<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = 12LL;
  if ( __TSS0__1____get_activation_factory_UUser_System_Windows_winrt__UIUserStatics_234__winrt__YA_AUIUserStatics_System_Windows_1_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
  {
    Init_thread_header(&__TSS0__1____get_activation_factory_UUser_System_Windows_winrt__UIUserStatics_234__winrt__YA_AUIUserStatics_System_Windows_1_XZ_4HA);
    if ( __TSS0__1____get_activation_factory_UUser_System_Windows_winrt__UIUserStatics_234__winrt__YA_AUIUserStatics_System_Windows_1_XZ_4HA == -1 )
    {
      qword_1802D6E38 = 0LL;
      `winrt::get_activation_factory<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>'::`2'::factory = 0LL;
      stru_1802D6E30.Ptr = 0LL;
      atexit(winrt::get_activation_factory_winrt::Windows::System::User_winrt::Windows::System::IUserStatics__::_2_::_dynamic_atexit_destructor_for__factory__);
      Init_thread_footer(&__TSS0__1____get_activation_factory_UUser_System_Windows_winrt__UIUserStatics_234__winrt__YA_AUIUserStatics_System_Windows_1_XZ_4HA);
    }
  }
  winrt::impl::factory_cache_entry<winrt::Windows::System::User,winrt::Windows::System::IUserStatics>::get(v2, a1);
  return a1;
}
