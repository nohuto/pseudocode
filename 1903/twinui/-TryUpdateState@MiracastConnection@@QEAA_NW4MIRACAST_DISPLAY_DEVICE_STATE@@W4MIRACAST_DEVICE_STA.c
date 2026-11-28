/*
 * XREFs of ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039666C
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180395054 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803935B4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDev.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x18039644C (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 *     WPP_SF_qSDDD @ 0x180396CA4 (WPP_SF_qSDDD.c)
 */

char __fastcall MiracastConnection::TryUpdateState(
        MiracastConnection *this,
        unsigned __int32 state,
        unsigned int status)
{
  unsigned __int16 v6; // dx
  const _GUID *v7; // r8
  char v8; // si
  Windows::Internal::GitEventSourceSupportsAgile<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> > *p_connectionEventSource; // rdi
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_e0173d98402c2484f93ed15b00993970> v10; // cl
  _RTL_CRITICAL_SECTION *sync; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v6,
      v7,
      this,
      this->_strDeviceInstanceID._pszStringData,
      this->_currentState,
      state,
      status);
  }
  v8 = MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(
         this,
         (MIRACAST_DISPLAY_DEVICE_STATE)state,
         (const _GUID *)status);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v8 )
  {
    lock.sync_ = 0LL;
    p_connectionEventSource = &this->_connectionEventSource;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &result,
      &this->_connectionEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&lock,
      &this->_connectionEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    sync = lock.sync_;
    if ( lock.sync_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v10,
        (Microsoft::WRL::Details::EventTargetArray *)lock.sync_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)p_connectionEventSource);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *)sync);
    }
  }
  return v8;
}
