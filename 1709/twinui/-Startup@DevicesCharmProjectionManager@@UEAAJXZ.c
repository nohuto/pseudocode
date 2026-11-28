/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803C36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801EDF38 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803C10D0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x1803C2F6C (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803C4170 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x1803C43BC (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18047D610 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     IsMiracastSupportedByWlanStack @ 0x18047DBA4 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(DevicesCharmProjectionManager *this)
{
  int AvailableDisplayInformation; // esi
  MiracastConnection *ptr; // r15
  bool v4; // al
  const _GUID *v5; // r8
  bool v6; // zf
  bool v7; // al
  PVOID *v8; // rcx
  PVOID *v9; // rdx
  PVOID *v10; // rcx
  int v11; // r9d
  MiracastConnection *v12; // rbx
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_5548af8cfa197c880322157a4c7ca97f> v13; // cl
  Microsoft::WRL::Details::EventTargetArray *v14; // rbx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInUseWirelessDisplayInterfaceID; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> fIsConnectedWirelessDisplayActive; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive fIsWirelessDisplayConnected; // [rsp+98h] [rbp+48h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+A0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      this->_iStartupCount);
  }
  ptr = this->_spCurrentConnection.ptr_;
  LOBYTE(fIsConnectedWirelessDisplayActive.ptr_) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &fIsConnectedWirelessDisplayActive);
  if ( LOBYTE(fIsConnectedWirelessDisplayActive.ptr_) )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v4 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v4 = 0;
  }
  this->_fIsSessionRemoteable = v4;
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    *(_WORD *)&this->_fIsSecondaryWiredDisplayConnected = 0;
    this->_fIsMiracastSupported = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    memset(&strInUseWirelessDisplayInterfaceID, 0, sizeof(strInUseWirelessDisplayInterfaceID));
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    &this->_fIsSecondaryWiredDisplayConnected,
                                    (bool *)&fIsWirelessDisplayConnected,
                                    (bool *)&fIsConnectedWirelessDisplayActive,
                                    &this->_fIsUnconnectedForciblePortAvailable);
    if ( AvailableDisplayInformation >= 0 )
    {
      fIsWirelessDisplayConnected.sync_ = 0LL;
      if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&fIsWirelessDisplayConnected) < 0
        || (v6 = !IsMiracastSupportedByWlanStack(), v7 = 1, v6) )
      {
        v7 = 0;
      }
      this->_fIsMiracastSupported = v7;
      v8 = (PVOID *)WPP_GLOBAL_Control;
      v9 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x20u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v7);
          v8 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
          WPP_SF_lSl(
            (unsigned __int64)v8[12],
            (unsigned __int16)v9,
            v5,
            this->_fIsSecondaryWiredDisplayConnected,
            0LL,
            this->_fIsUnconnectedForciblePortAvailable);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInUseWirelessDisplayInterfaceID);
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( !this->_iStartupCount )
    {
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !this->_pWnfSubscription )
      {
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v10[12], 0x24u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(this);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v11 = this->_iStartupCount + 1;
      this->_iStartupCount = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x25u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v11);
      }
    }
  }
  v12 = this->_spCurrentConnection.ptr_;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v12 != ptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    fIsConnectedWirelessDisplayActive.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &fIsWirelessDisplayConnected,
      &this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      &fIsConnectedWirelessDisplayActive,
      &this->_projectManagerEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&fIsWirelessDisplayConnected);
    v14 = fIsConnectedWirelessDisplayActive.ptr_;
    if ( fIsConnectedWirelessDisplayActive.ptr_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v13,
        fIsConnectedWirelessDisplayActive.ptr_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v14);
    }
  }
  return (unsigned int)AvailableDisplayInformation;
}
