/*
 * XREFs of ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208A20
 * Callers:
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18020AF50 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@$$T@Z @ 0x180207E5C (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVM.c)
 *     ?Close@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208920 (-Close@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020ACEC (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DestroyFlyout(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HWND v4; // rax
  signed int LastError; // eax
  bool v6; // sf
  CSingleViewShellExperience::HideOptions v7; // edx
  HRESULT v8; // edi
  unsigned int v9; // edx
  __int16 v11; // r8
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_214._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  ptr = this->_viewExperience._viewWrapper.ptr_;
  if ( ptr )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
    if ( v4 )
    {
      if ( SetWindowLongPtrW(v4, -8, 0LL) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_10:
          if ( v6
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              WPP_9438bf1834a933cbf5593ddd69d4d61f_Traceguids,
              LastError);
          }
          goto LABEL_15;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v6 = LastError < 0;
      goto LABEL_10;
    }
  }
LABEL_15:
  v8 = CMiracastBannerExperienceManager::_UnregisterForServices(this);
  if ( v8 < 0 )
  {
    v9 = 346;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v8);
    return (unsigned int)v8;
  }
  v8 = CSingleViewShellExperience::DestroyView(&this->_viewExperience, v7);
  if ( v8 < 0 )
  {
    v9 = 347;
    goto LABEL_17;
  }
  if ( this->_spTaskCompletion.ptr_ )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spTaskCompletion);
  CMiracastBannerExperienceManager::Close((CMiracastBannerExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>);
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,std::nullptr_t>(
    (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_spDismissedEventSource,
    this,
    v11);
  return 0LL;
}
