/*
 * XREFs of ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800A94B4
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F075C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x1801F1FCC (WPP_SF_dd_ea_1801F1FCC.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_StartTaskCompletion(
        ExperienceManagerUtils **this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  _QWORD *v2; // rbx
  HWND v3; // rax
  signed int Error; // eax
  LPVOID *ppv; // rax
  int v6; // eax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF

  v2 = this + 12;
  if ( !this[12] )
  {
    v3 = ExperienceManagerUtils::WindowFromViewWrapper(this[43], a2);
    if ( GetWindowThreadProcessId(v3, &dwProcessId) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      ppv = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IObjectWithProgID>>(v2);
      if ( CoCreateInstance(&CLSID_OSTaskCompletion, 0LL, 1u, &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, ppv) >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v2 + 24LL))(*v2, dwProcessId, 128LL);
        if ( v6 < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            38LL,
            &WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
            dwProcessId,
            v6);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39LL,
        &WPP_101c9caf24863b03a39bf6b480113643_Traceguids,
        (unsigned int)Error);
    }
  }
  return 0LL;
}
