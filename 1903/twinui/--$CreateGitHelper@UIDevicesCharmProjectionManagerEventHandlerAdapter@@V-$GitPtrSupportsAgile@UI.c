/*
 * XREFs of ??$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAPEAU3@@Z @ 0x180393394
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x18039426C (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002E1A4 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x180393710 (--$Make@U-$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V-$GitPtrSupports.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>>(
        IDevicesCharmProjectionManagerEventHandlerAdapter *delegateInterface,
        IDevicesCharmProjectionManagerEventHandlerAdapter **wrapper)
{
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *v4; // rax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v5; // rbx
  Microsoft::WRL::AgileRef *ptr; // rdi
  Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0> *v7; // rcx
  HRESULT AgileReference; // edi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v9; // rsi
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0> > result; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v12; // [rsp+50h] [rbp+18h] BYREF

  *wrapper = 0LL;
  v4 = (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>,>(&result);
  v5.ptr_ = 0LL;
  ptr = 0LL;
  if ( &v12 != v4 )
  {
    v5.ptr_ = v4->ptr_;
    v4->ptr_ = 0LL;
    ptr = v5.ptr_;
  }
  v7 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v7->Release(v7);
  }
  if ( ptr )
  {
    v12.ptr_ = ptr + 6;
    AgileReference = 0;
    v9 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v12);
    if ( delegateInterface )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
                         delegateInterface,
                         (IAgileReference **)v9);
    }
    else
    {
      v12.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IAgileReference>::operator=(
        (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)v9,
        (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)&v12);
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&v12);
    }
    if ( AgileReference >= 0 )
      AgileReference = ((__int64 (__fastcall *)(Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>, GUID *, IDevicesCharmProjectionManagerEventHandlerAdapter **))v5.ptr_->ptr_->__vftable)(
                         v5,
                         &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
                         wrapper);
    ((void (__fastcall *)(Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>))v5.ptr_->ptr_[2].__vftable)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)AgileReference;
}
