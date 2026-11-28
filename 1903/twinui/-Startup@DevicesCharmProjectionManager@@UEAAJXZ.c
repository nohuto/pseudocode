/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180395D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803935B4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDev.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180395614 (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803967EC (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x180396A70 (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18041C4B4 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?IsMiracastSupported@@YA_NXZ @ 0x18041CAA8 (-IsMiracastSupported@@YA_NXZ.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(DevicesCharmProjectionManager *this)
{
  int AvailableDisplayInformation; // esi
  MiracastConnection *ptr; // r15
  bool v4; // al
  bool v5; // al
  const _GUID *v6; // r8
  PVOID *v7; // rcx
  PVOID *v8; // rdx
  PVOID *v9; // rcx
  int v10; // r9d
  MiracastConnection *v11; // rbx
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_e0173d98402c2484f93ed15b00993970> v12; // cl
  Microsoft::WRL::Details::EventTargetArray *v13; // rbx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInUseWirelessDisplayInterfaceID; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> fIsConnectedWirelessDisplayActive; // [rsp+90h] [rbp+40h] BYREF
  bool fIsWirelessDisplayConnected; // [rsp+98h] [rbp+48h] BYREF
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
      WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    memset(&strInUseWirelessDisplayInterfaceID, 0, sizeof(strInUseWirelessDisplayInterfaceID));
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    &this->_fIsSecondaryWiredDisplayConnected,
                                    &fIsWirelessDisplayConnected,
                                    (bool *)&fIsConnectedWirelessDisplayActive,
                                    &this->_fIsUnconnectedForciblePortAvailable);
    if ( AvailableDisplayInformation >= 0 )
    {
      v5 = IsMiracastSupported();
      this->_fIsMiracastSupported = v5;
      v7 = (PVOID *)WPP_GLOBAL_Control;
      v8 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x20u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids, v5);
          v7 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
          WPP_SF_lSl(
            (unsigned __int64)v7[12],
            (unsigned __int16)v8,
            v6,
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
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !this->_pWnfSubscription )
      {
        if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v9[12], 0x24u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(this);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v10 = this->_iStartupCount + 1;
      this->_iStartupCount = v10;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x25u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids, v10);
      }
    }
  }
  v11 = this->_spCurrentConnection.ptr_;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v11 != ptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    fIsConnectedWirelessDisplayActive.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&fIsWirelessDisplayConnected,
      &this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      &fIsConnectedWirelessDisplayActive,
      &this->_projectManagerEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&fIsWirelessDisplayConnected);
    v13 = fIsConnectedWirelessDisplayActive.ptr_;
    if ( fIsConnectedWirelessDisplayActive.ptr_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v12,
        fIsConnectedWirelessDisplayActive.ptr_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v13);
    }
  }
  return (unsigned int)AvailableDisplayInformation;
}
