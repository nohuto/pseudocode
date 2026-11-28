/*
 * XREFs of ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180410920
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040E118 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1804089E0 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x180410164 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804107E4 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x18041158C (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::_RefreshAll(CTransportControlsManager *this, bool fRefreshMediaInfo)
{
  CSessionManagerEventHandler *ptr; // rcx
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> *p_spCurrentMediaPlaybackDataSource; // rsi
  IMediaPlaybackDataSource *v5; // rcx
  int CurrentSessionDataSource; // ebx
  INowPlayingSessionManager *v7; // rbx

  ptr = this->_spSMEventHandler.ptr_;
  if ( ptr )
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(ptr, 0LL);
  p_spCurrentMediaPlaybackDataSource = &this->_spCurrentMediaPlaybackDataSource;
  v5 = this->_spCurrentMediaPlaybackDataSource.ptr_;
  if ( v5 )
  {
    ((void (__fastcall *)(IMediaPlaybackDataSource *, __int64))v5->UnregisterEventHandler)(
      v5,
      this->_tokenMPCToken.value);
    this->_tokenMPCToken.value = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentMediaPlaybackDataSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentSession);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentMediaPlaybackDataSource);
  CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                               this,
                               &this->_spCurrentMediaPlaybackDataSource.ptr_,
                               &this->_fIsDataFromShellService);
  if ( CurrentSessionDataSource < 0 )
    goto LABEL_12;
  if ( this->_fIsDataFromShellService )
    goto LABEL_22;
  v7 = this->_spSessionManager.ptr_;
  if ( !v7 )
  {
    CurrentSessionDataSource = -2147467261;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, -2147467261);
    }
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentSession);
  CurrentSessionDataSource = v7->get_CurrentSession(v7, &this->_spCurrentSession.ptr_);
  if ( CurrentSessionDataSource >= 0 )
  {
    CurrentSessionDataSource = CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
                                 this->_spSMEventHandler.ptr_,
                                 p_spCurrentMediaPlaybackDataSource->ptr_);
    if ( CurrentSessionDataSource >= 0 )
    {
      CurrentSessionDataSource = p_spCurrentMediaPlaybackDataSource->ptr_->RegisterEventHandler(
                                   p_spCurrentMediaPlaybackDataSource->ptr_,
                                   (IMediaPlaybackDataChangedEventHandler *)((__int64)&this->_spSMEventHandler.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase> & -(__int64)(this->_spSMEventHandler.ptr_ != 0LL)),
                                   &this->_tokenMPCToken);
LABEL_22:
      if ( CurrentSessionDataSource >= 0 )
      {
        CurrentSessionDataSource = CTransportControlsManager::_QueryInitialState(this, 1);
        goto LABEL_13;
      }
    }
  }
LABEL_12:
  CTransportControlsElement::SetVisible(this->_pTCElement, 0);
LABEL_13:
  if ( CurrentSessionDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}
