/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AD380
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ca042f309d05f4ea941e7d1c0a6cbdd8__IImageDownloadedEventHandler_ @ 0x1801A5634 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_ca042f309d05f4ea941e7d1c0a6cbdd8__IIma.c)
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(CConnectedSearchShellService *this, const wchar_t **pszImage)
{
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *p_fGeoLocationRequestInQueue; // rsi
  unsigned int v3; // edi
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v5; // [rsp+30h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v6; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_ca042f309d05f4ea941e7d1c0a6cbdd8> invokeOne; // [rsp+40h] [rbp+18h] BYREF

  p_fGeoLocationRequestInQueue = (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_fGeoLocationRequestInQueue;
  invokeOne.<args_0> = pszImage;
  v3 = 0;
  v5.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v6,
    &this->_srwGeoLocationData.SRWLock_);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v5,
    &p_fGeoLocationRequestInQueue->targets_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( v5.ptr_ )
  {
    v3 = Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_ca042f309d05f4ea941e7d1c0a6cbdd8__IImageDownloadedEventHandler_(
           (Microsoft::WRL::EventSource<IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_ca042f309d05f4ea941e7d1c0a6cbdd8>)&invokeOne,
           v5.ptr_,
           p_fGeoLocationRequestInQueue);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5.ptr_);
  }
  return v3;
}
