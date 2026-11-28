/*
 * XREFs of ?DestroyFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208690
 * Callers:
 *     ?s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18020ABA0 (-s_DestroyTimerCallback@CMiracastBannerExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18008C2F8 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x180171410 (WPP_SF_d.c)
 *     ??$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCMiracastBannerExperienceManager@@$$T@Z @ 0x180207C30 (--$InvokeAll@PEAVCMiracastBannerExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVM.c)
 *     ?Close@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208590 (-Close@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A944 (-_UnregisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180224E90 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::DestroyFlyout(CMiracastBannerExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  const struct _TlgProvider_t *v3; // rcx
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  int v9; // edi
  __int64 v10; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v3 > 5u )
    TlgWrite(v3, &unk_1804FD581, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v4 = (ExperienceManagerUtils *)*((_QWORD *)this + 49);
  if ( v4 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, v2);
    if ( v5 )
    {
      if ( SetWindowLongPtrW(v5, -8, 0LL) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v7 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_10:
          if ( v7
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)&WPP_5799f5a0bef3333e9cf0e006772ec935_Traceguids,
              LastError);
          }
          goto LABEL_15;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v7 = LastError < 0;
      goto LABEL_10;
    }
  }
LABEL_15:
  v9 = CMiracastBannerExperienceManager::_UnregisterForServices(this);
  if ( v9 < 0 )
  {
    v10 = 345LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = CSingleViewShellExperience::DestroyView((CMiracastBannerExperienceManager *)((char *)this + 368), v8);
  if ( v9 < 0 )
  {
    v10 = 346LL;
    goto LABEL_17;
  }
  if ( *((_QWORD *)this + 12) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  CMiracastBannerExperienceManager::Close((CMiracastBannerExperienceManager *)((char *)this + 40));
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CMiracastBannerExperienceManager *,std::nullptr_t>(
    (RTL_SRWLOCK *)this + 13,
    (__int64)this);
  return 0LL;
}
