/*
 * XREFs of ??0CTargetFileRequestedEventArgs@@QEAA@PEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x18032BC84
 * Callers:
 *     ??$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestedEventArgs@@@12@$$QEAPEAVCTargetFileRequest@@@Z @ 0x18032AF20 (--$Make@VCTargetFileRequestedEventArgs@@PEAVCTargetFileRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180205DA0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDefer.c)
 */

void __fastcall CTargetFileRequestedEventArgs::CTargetFileRequestedEventArgs(
        CTargetFileRequestedEventArgs *this,
        Windows::Storage::Pickers::Provider::ITargetFileRequest *pRequest)
{
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestedEventArgs> *)this);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,IWeakReferenceSource>::Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs::IInspectable::IUnknown::__vftable = (CTargetFileRequestedEventArgs_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v4 )
    v4->IncrementObjectCount(v4);
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,IWeakReferenceSource>::Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs::IInspectable::IUnknown::__vftable = (CTargetFileRequestedEventArgs_vtbl *)CTargetFileRequestedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CTargetFileRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->_spRequest.ptr_ = pRequest;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spRequest);
}
