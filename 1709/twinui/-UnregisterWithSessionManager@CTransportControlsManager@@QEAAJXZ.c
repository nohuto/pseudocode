/*
 * XREFs of ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18046E37C
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x180467AA0 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18046BB44 (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18046D448 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1804704C4 (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::UnregisterWithSessionManager(CTransportControlsManager *this)
{
  IMediaPlaybackDataSource *ptr; // rcx
  INowPlayingSessionManager *v3; // rcx
  CSessionManagerEventHandler *v4; // rcx

  ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
  if ( ptr )
  {
    ((void (__fastcall *)(IMediaPlaybackDataSource *, __int64))ptr->UnregisterEventHandler)(
      ptr,
      this->_tokenMPCToken.value);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentMediaPlaybackDataSource);
    this->_tokenMPCToken.value = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentSession);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_sessionInteractionToken);
  v3 = this->_spSessionManager.ptr_;
  if ( v3 )
  {
    ((void (__fastcall *)(INowPlayingSessionManager *, __int64))v3->UnregisterEventHandler)(
      v3,
      this->_tokenSessionManager.value);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSessionManager);
    this->_tokenSessionManager.value = 0LL;
  }
  v4 = this->_spSMEventHandler.ptr_;
  if ( v4 )
  {
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSMEventHandler);
  }
  return 0LL;
}
