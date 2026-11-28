/*
 * XREFs of ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1803C8280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CA694 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1803CB07C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803CB28C (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x1803CB350 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1803CB408 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dSd @ 0x1803CBDEC (WPP_SF_dSd.c)
 */

__int64 __fastcall CPlayToCharmSession::OnConnectionStateChange(CPlayToCharmSession *this)
{
  int Connection; // ebx
  IPlayToDeviceConnectionPriv *ptr; // rbx
  int id; // eax
  unsigned __int16 v5; // dx
  const _GUID *v6; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+30h] [rbp-20h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+78h] [rbp+28h] BYREF

  spPlayToDeviceConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  Connection = CPlayToCharmSession::_GetConnection(
                 (CPlayToCharmSession *)((char *)this - 56),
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
      id = spPlayToDeviceConnection.ptr_->GetDeviceConnectionState(spPlayToDeviceConnection.ptr_, &state);
      Connection = id;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dSd(*((_QWORD *)WPP_GLOBAL_Control + 12), v5, v6, state, spszDeviceId._pszStringData, id);
      }
      if ( Connection >= 0 )
      {
        CPlayToCharmSession::_UpdateState(
          (CPlayToCharmSession *)((char *)this - 56),
          spszDeviceId._pszStringData,
          (const wchar_t *)this->_spAgileNowPlayingSessionManager._spAgileReference.ptr_,
          (PlayToCharmConnectionState)state,
          0);
        if ( state )
        {
          if ( state != PTDCSP_CONNECTED || !this->_spAgilePlayToSource._spAgileReference.ptr_ )
          {
            CPlayToCharmSession::_UnregisterConnectionEvents(
              (CPlayToCharmSession *)((char *)this - 56),
              spPlayToDeviceConnection.ptr_);
            CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 56), 0LL, 0);
            if ( !this->_spAgilePlayToSource._spAgileReference.ptr_ )
            {
              CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 56));
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x13u,
                  WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
                  spszDeviceId._pszStringData);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  return (unsigned int)Connection;
}
