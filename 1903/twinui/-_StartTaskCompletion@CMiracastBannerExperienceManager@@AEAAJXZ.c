/*
 * XREFs of ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020AA14
 * Callers:
 *     ?OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180209A80 (-OnViewShown@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_StartTaskCompletion(CMiracastBannerExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IOSTaskCompletion> *ppv; // rbx
  HWND v2; // rax
  int Error; // eax
  int v4; // eax
  unsigned int dwAppProcessId; // [rsp+40h] [rbp+8h] BYREF

  ppv = &this->_spTaskCompletion;
  if ( !this->_spTaskCompletion.ptr_ )
  {
    v2 = ExperienceManagerUtils::WindowFromViewWrapper(this->_viewExperience._viewWrapper.ptr_);
    if ( GetWindowThreadProcessId(v2, &dwAppProcessId) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)ppv);
      if ( CoCreateInstance(
             &CLSID_OSTaskCompletion,
             0LL,
             1u,
             &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
             (LPVOID *)&ppv->ptr_) >= 0 )
      {
        v4 = ppv->ptr_->BeginTask(ppv->ptr_, dwAppProcessId, PT_TC_PLAYTO);
        if ( v4 < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            WPP_9438bf1834a933cbf5593ddd69d4d61f_Traceguids,
            dwAppProcessId,
            v4);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, WPP_9438bf1834a933cbf5593ddd69d4d61f_Traceguids, Error);
    }
  }
  return 0LL;
}
