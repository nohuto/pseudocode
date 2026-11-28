/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803C3520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801EDF38 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803C10D0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x1803C141C (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803C33C4 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803C4170 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        wchar_t *pszTargetDeviceInterfaceID,
        bool fIsAutoConnect,
        IMiracastConnection **ppConnection)
{
  signed int v8; // edi
  Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_5548af8cfa197c880322157a4c7ca97f> v9; // cl
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown> *ptr; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<MiracastConnection> spConnection; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *v14; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+78h] [rbp+48h] BYREF

  v14 = pszTargetDeviceInterfaceID;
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
      WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      pszTargetDeviceInterfaceID);
  }
  v8 = this->_fIsSessionRemoteable ? 0x8000000E : 0;
  if ( !this->_fIsSessionRemoteable )
  {
    if ( this->_spCurrentConnection.ptr_ )
      v8 = -2147483634;
    if ( v8 >= 0 )
    {
      spConnection.ptr_ = 0LL;
      result.sync_ = (_RTL_SRWLOCK *)this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
             &spConnection.ptr_,
             (IUnknown **)&result,
             (const wchar_t **)&v14);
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v8 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    spConnection.ptr_ = 0LL;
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
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_(
        v9,
        (Microsoft::WRL::Details::EventTargetArray *)spConnection.ptr_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
    }
  }
  return (unsigned int)v8;
}
