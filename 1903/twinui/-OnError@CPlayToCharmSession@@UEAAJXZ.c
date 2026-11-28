/*
 * XREFs of ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x18039AD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CE84 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039DB34 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18039DC04 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039DCCC (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::OnError(CPlayToCharmSession *this)
{
  int Connection; // ebx
  IPlayToDeviceConnectionPriv *ptr; // rbx
  IPlayToDeviceConnectionPriv *v4; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszErrorText; // [rsp+48h] [rbp-18h] BYREF
  HRESULT hrConnectionError; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+88h] [rbp+28h] BYREF

  spPlayToDeviceConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
  Connection = CPlayToCharmSession::_GetConnection(
                 (CPlayToCharmSession *)((char *)this - 48),
                 &spPlayToDeviceConnection.ptr_);
  if ( Connection >= 0 )
  {
    memset(&spszDeviceId, 0, sizeof(spszDeviceId));
    ptr = spPlayToDeviceConnection.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    spszDeviceId._cchStringData = -1LL;
    spszDeviceId._cchStringDataCapacity = -1LL;
    Connection = ptr->GetTargetDeviceID(ptr, &spszDeviceId._pszStringData);
    if ( Connection >= 0 )
    {
      memset(&spszErrorText, 0, sizeof(spszErrorText));
      v4 = spPlayToDeviceConnection.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszErrorText);
      spszErrorText._cchStringData = -1LL;
      spszErrorText._cchStringDataCapacity = -1LL;
      Connection = v4->GetDeviceConnectionErrorDetails(v4, &hrConnectionError, &spszErrorText._pszStringData);
      if ( Connection >= 0 )
      {
        CPlayToCharmSession::_UnregisterConnectionEvents(
          (CPlayToCharmSession *)((char *)this - 48),
          spPlayToDeviceConnection.ptr_);
        CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 48), 0LL, 0);
        if ( !this->_spAgilePlayToManagerPriv.m_agileRef.ptr_ )
          CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 48));
        CPlayToCharmSession::_UpdateState(
          (CPlayToCharmSession *)((char *)this - 48),
          spszDeviceId._pszStringData,
          (const wchar_t *)this->_spAgilePlayToDeviceConnection.m_agileRef.ptr_,
          PTCCS_Error,
          hrConnectionError);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszErrorText);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
  return (unsigned int)Connection;
}
