/*
 * XREFs of ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803996E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18012F76C (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039C8F4 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CBDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039CE84 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039D8E0 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z @ 0x18039DF70 (-_WriteSqmSelectAction@CPlayToCharmSession@@AEAAJW4DEVICES_CHARM_ACTION@@_N@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::Connect(CPlayToCharmSession *this, const wchar_t *pszDeviceId)
{
  CPlayToCharmSession *v4; // rdi
  int Connection; // ebx
  IPlayToDeviceConnectionPriv *ptr; // rbx
  __int64 v7; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+20h] [rbp-20h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+70h] [rbp+30h] BYREF

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_dwPlaytoCaps,
      pszDeviceId,
      0xFFFFFFFFFFFFFFFFuLL);
    BYTE2(this->_spAgilePlayToManagerPriv.m_agileRef.ptr_) = 1;
  }
  v4 = (CPlayToCharmSession *)((char *)this - 32);
  if ( *(_QWORD *)&this->gap40 )
  {
    spPlayToDeviceConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
    Connection = CPlayToCharmSession::_GetConnection(
                   (CPlayToCharmSession *)((char *)this - 32),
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
        Connection = spPlayToDeviceConnection.ptr_->GetDeviceConnectionState(spPlayToDeviceConnection.ptr_, &state);
        if ( Connection >= 0 )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                 &spszDeviceId,
                 pszDeviceId,
                 0xFFFFFFFFFFFFFFFFuLL) == 2
            && (unsigned int)state <= PTDCSP_CONNECTED )
          {
            Connection = -2147023673;
          }
          else
          {
            CPlayToCharmSession::_Disconnect(v4, spPlayToDeviceConnection.ptr_);
            CPlayToCharmSession::_SetConnection(v4, 0LL, 0);
            Connection = CPlayToCharmSession::_Connect(v4, pszDeviceId);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPlayToDeviceConnection);
  }
  else
  {
    Connection = CPlayToCharmSession::_Connect((CPlayToCharmSession *)((char *)this - 32), pszDeviceId);
  }
  if ( Connection < 0 && (unsigned int)WinSqmIsOptedIn(v7) )
    CPlayToCharmSession::_WriteSqmSelectAction(v4, DC_SELECT, 0);
  return (unsigned int)Connection;
}
