/*
 * XREFs of ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x18046F934
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18046C9B0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18046D448 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180468060 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x18046F1C4 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x18046F800 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1804704C4 (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentMediaPlaybackDataSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentSession);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentMediaPlaybackDataSource);
  CurrentSessionDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                               this,
                               &this->_spCurrentMediaPlaybackDataSource.ptr_,
                               &this->_fIsDataFromShellService);
  if ( CurrentSessionDataSource < 0 )
    goto LABEL_18;
  if ( !this->_fIsDataFromShellService )
  {
    CurrentSessionDataSource = this->_spSessionManager.ptr_ == 0LL ? 0x80004003 : 0;
    if ( this->_spSessionManager.ptr_ )
    {
      v7 = this->_spSessionManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentSession);
      CurrentSessionDataSource = v7->get_CurrentSession(v7, &this->_spCurrentSession.ptr_);
      if ( CurrentSessionDataSource < 0 )
        goto LABEL_18;
      CurrentSessionDataSource = CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
                                   this->_spSMEventHandler.ptr_,
                                   p_spCurrentMediaPlaybackDataSource->ptr_);
      if ( CurrentSessionDataSource < 0 )
        goto LABEL_18;
      CurrentSessionDataSource = p_spCurrentMediaPlaybackDataSource->ptr_->RegisterEventHandler(
                                   p_spCurrentMediaPlaybackDataSource->ptr_,
                                   (IMediaPlaybackDataChangedEventHandler *)((__int64)&this->_spSMEventHandler.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase> & -(__int64)(this->_spSMEventHandler.ptr_ != 0LL)),
                                   &this->_tokenMPCToken);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
        CurrentSessionDataSource);
    }
  }
  if ( CurrentSessionDataSource < 0 )
  {
LABEL_18:
    CTransportControlsElement::SetVisible(this->_pTCElement, 0);
    goto LABEL_19;
  }
  CurrentSessionDataSource = CTransportControlsManager::_QueryInitialState(this, 1);
LABEL_19:
  if ( CurrentSessionDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
      CurrentSessionDataSource);
  }
  return (unsigned int)CurrentSessionDataSource;
}
