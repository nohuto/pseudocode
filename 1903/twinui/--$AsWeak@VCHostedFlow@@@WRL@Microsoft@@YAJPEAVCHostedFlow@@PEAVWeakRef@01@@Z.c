/*
 * XREFs of ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x180119DF4
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011B42C (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CHostedFlow>(CHostedFlow *p, Microsoft::WRL::WeakRef *pWeak)
{
  int v3; // ebx
  IWeakReference *ptr; // rbx
  IWeakReference *v5; // rax
  IWeakReferenceSource *v6; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+68h] [rbp+38h] BYREF

  refSource.ptr_ = 0LL;
  v3 = p->QueryInterface(
         &p->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>,
         &GUID_00000038_0000_0000_c000_000000000046,
         (void **)&refSource);
  if ( v3 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v3 = refSource.ptr_->GetWeakReference(refSource.ptr_, (IWeakReference **)&weakref);
    if ( v3 >= 0 )
    {
      ptr = weakref.ptr_;
      v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)weakref.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v5 = pWeak->ptr_;
      v10.ptr_ = 0LL;
      v8.ptr_ = (ICallingProcessInfo *)v5;
      pWeak->ptr_ = ptr;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v10);
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakref);
  }
  v6 = refSource.ptr_;
  if ( refSource.ptr_ )
  {
    refSource.ptr_ = 0LL;
    v6->Release(v6);
  }
  return (unsigned int)v3;
}
