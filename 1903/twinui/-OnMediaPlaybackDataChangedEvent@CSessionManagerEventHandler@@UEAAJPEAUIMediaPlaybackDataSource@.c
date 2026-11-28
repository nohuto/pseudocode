/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CSessionManagerEventHandler@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x180411380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

__int64 __fastcall CSessionManagerEventHandler::OnMediaPlaybackDataChangedEvent(
        CSessionManagerEventHandler *this,
        IMediaPlaybackDataSource *pSource,
        MediaPlaybackDataChangedEvent mpcEvent)
{
  int Error; // ebx
  int v7; // edi
  LPARAM playbackState; // r9
  UINT v9; // edx
  Microsoft::WRL::ComPtr<IUnknown> spSourceIdentity; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spDataSourceIdentity; // [rsp+28h] [rbp-38h] BYREF
  MediaPlaybackInfo mpi; // [rsp+30h] [rbp-30h] BYREF

  spDataSourceIdentity.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&spSourceIdentity,
    (_RTL_SRWLOCK *)&this->gap30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataSourceIdentity);
  if ( this->_hwnd )
  {
    Error = Microsoft::WRL::AgileRef::InternalResolve(
              (Microsoft::WRL::AgileRef *)&this->_hwnd,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&spDataSourceIdentity.ptr_);
  }
  else
  {
    spDataSourceIdentity.ptr_ = 0LL;
    Error = -2147024809;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&spSourceIdentity);
  if ( Error >= 0 )
  {
    spSourceIdentity.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceIdentity);
    Error = pSource->QueryInterface(pSource, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spSourceIdentity);
    if ( Error < 0 || spSourceIdentity.ptr_ != spDataSourceIdentity.ptr_ )
      goto LABEL_30;
    if ( mpcEvent )
    {
      v7 = mpcEvent - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          Error = -2147467259;
LABEL_30:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceIdentity);
          goto LABEL_31;
        }
LABEL_28:
        Error = 0;
        goto LABEL_30;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, WPP_122d62e8411c377185f74ab670c84e11_Traceguids);
      }
      playbackState = 0LL;
      v9 = 1050;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_122d62e8411c377185f74ab670c84e11_Traceguids);
      }
      Error = pSource->GetMediaPlaybackInfo(pSource, &mpi);
      if ( Error < 0 )
        goto LABEL_30;
      if ( (mpi.propsValid & 1) != 0 )
      {
        if ( PostMessageW((HWND)this->_srwLock.SRWLock_.Ptr, 0x418u, 0LL, mpi.playbackCaps) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      if ( (mpi.propsValid & 2) == 0 )
        goto LABEL_30;
      playbackState = mpi.playbackState;
      v9 = 1049;
    }
    if ( !PostMessageW((HWND)this->_srwLock.SRWLock_.Ptr, v9, 0LL, playbackState) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_30;
    }
    goto LABEL_28;
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDataSourceIdentity);
  return (unsigned int)Error;
}
