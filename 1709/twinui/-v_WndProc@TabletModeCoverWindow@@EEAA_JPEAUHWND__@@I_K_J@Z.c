/*
 * XREFs of ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180054B20
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180054A30 (-s_WndProcBase@-$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitializeInstance@TabletModeCoverWindow@@AEAAJXZ @ 0x180054D08 (-InitializeInstance@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x180434BD0 (-OnPointerUp@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ @ 0x180434C9C (-ScaleFactorChanged@TabletModeCoverWindow@@AEAAXXZ.c)
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x180439080 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 */

LRESULT __fastcall TabletModeCoverWindow::v_WndProc(
        TabletModeCoverWindow *this,
        HWND window,
        UINT message,
        WPARAM wparam,
        LPARAM lparam)
{
  __int64 v5; // rdi
  IRawElementProviderSimple **hwnd; // rsi
  const _GUID *v13; // r9
  HRESULT Instance; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 0LL;
  if ( message != 16 )
  {
    if ( message == 33 )
      return 3LL;
    if ( message == 61 )
    {
      if ( lparam == -25 )
      {
        hwnd = (IRawElementProviderSimple **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChrome>;
        if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChrome>::ITabletModeChrome::IUnknown::__vftable )
          return UiaReturnRawElementProvider(
                   *(HWND *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8,
                   wparam,
                   -25LL,
                   *hwnd);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((Microsoft::WRL::ComPtr<IRawElementProviderSimple> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChrome>);
        Instance = CoverWindowAcc_CreateInstance(
                     *(HWND__ **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8,
                     L"TabletModeCoverWindow",
                     0LL,
                     v13,
                     (void **)hwnd);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0xCEu,
            "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
            Instance);
        if ( *hwnd )
          return UiaReturnRawElementProvider(
                   *(HWND *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8,
                   wparam,
                   -25LL,
                   *hwnd);
      }
      return DefWindowProcW(window, message, wparam, lparam);
    }
    if ( message != 513 )
    {
      if ( message == 514 )
        goto LABEL_16;
      if ( message != 582 )
      {
        if ( message != 583 )
        {
          if ( message == 1025 )
          {
            TabletModeCoverWindow::InitializeInstance((TabletModeCoverWindow *)((char *)this - 104));
            return v5;
          }
          if ( message == 32769 && (wparam & 1) != 0 )
            TabletModeCoverWindow::ScaleFactorChanged((TabletModeCoverWindow *)((char *)this - 104));
          return DefWindowProcW(window, message, wparam, lparam);
        }
LABEL_16:
        TabletModeCoverWindow::OnPointerUp((TabletModeCoverWindow *)((char *)this - 104));
        return v5;
      }
    }
    BYTE4(this->m_lock.SRWLock_.Ptr) = 1;
  }
  return v5;
}
