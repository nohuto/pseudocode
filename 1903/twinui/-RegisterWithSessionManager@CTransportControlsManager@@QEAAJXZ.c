/*
 * XREFs of ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040E118
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1804084D0 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSessionManagerEventHandler@@AEAPEAUHWND__@@@Z @ 0x18040C140 (--$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040F278 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180410920 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CTransportControlsManager::RegisterWithSessionManager(CTransportControlsManager *this)
{
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> *ppv; // r14
  int Instance; // edi
  bool v4; // dl

  ppv = &this->_spSessionManager;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSessionManager);
  Instance = CoCreateInstance(
               &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
               0LL,
               4u,
               &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
               (LPVOID *)&ppv->ptr_);
  if ( Instance < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSMEventHandler),
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CSessionManagerEventHandler,CSessionManagerEventHandler,HWND__ * &>(
                     &this->_spSMEventHandler.ptr_,
                     &this->_hwnd),
        Instance < 0)
    || (Instance = ppv->ptr_->RegisterEventHandler(ppv->ptr_, this->_spSMEventHandler.ptr_, &this->_tokenSessionManager),
        Instance < 0) )
  {
    CTransportControlsManager::UnregisterWithSessionManager(this);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spShellServiceProvider);
    CoCreateInstance(
      &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
      0LL,
      0x404u,
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      (LPVOID *)&this->_spShellServiceProvider.ptr_);
    CTransportControlsManager::_RefreshAll(this, v4);
  }
  if ( Instance < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, Instance);
  }
  return (unsigned int)Instance;
}
