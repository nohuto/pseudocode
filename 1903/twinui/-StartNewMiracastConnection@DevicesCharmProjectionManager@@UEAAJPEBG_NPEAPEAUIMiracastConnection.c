/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180395B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803935B4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDev.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x180393960 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180395A40 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803967EC (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        wchar_t *pszTargetDeviceInterfaceID,
        bool fIsAutoConnect,
        IMiracastConnection **ppConnection)
{
  int v8; // edi
  Windows::Internal::GitEventSourceSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> > *p_projectManagerEventSource; // rsi
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_e0173d98402c2484f93ed15b00993970> v10; // cl
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *ptr; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<MiracastConnection> spConnection; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *v15; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+78h] [rbp+48h] BYREF

  v15 = pszTargetDeviceInterfaceID;
  if ( ppConnection )
    *ppConnection = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x2Au,
      WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids,
      (const _GUID *)pszTargetDeviceInterfaceID);
  }
  if ( this->_fIsSessionRemoteable || this->_spCurrentConnection.ptr_ )
  {
    v8 = -2147483634;
  }
  else
  {
    spConnection.ptr_ = 0LL;
    result.sync_ = (_RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
           &spConnection.ptr_,
           (IUnknown **)&result,
           (const wchar_t **)&v15);
    if ( v8 >= 0 )
    {
      if ( ppConnection )
        v8 = spConnection.ptr_->QueryInterface(
               spConnection.ptr_,
               &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
               (void **)ppConnection);
      if ( v8 >= 0 )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, spConnection.ptr_);
        MiracastConnection::StartConnection(this->_spCurrentConnection.ptr_, fIsAutoConnect);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v8 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
    }
    spConnection.ptr_ = 0LL;
    p_projectManagerEventSource = &this->_projectManagerEventSource;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &result,
      &this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&spConnection,
      &this->_projectManagerEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *)spConnection.ptr_;
    if ( spConnection.ptr_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_e0173d98402c2484f93ed15b00993970__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v10,
        (Microsoft::WRL::Details::EventTargetArray *)spConnection.ptr_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)p_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
    }
  }
  return (unsigned int)v8;
}
