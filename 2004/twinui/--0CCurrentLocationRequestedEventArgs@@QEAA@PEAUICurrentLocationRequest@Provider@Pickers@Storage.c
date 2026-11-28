/*
 * XREFs of ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x1802F446C
 * Callers:
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x1802F3230 (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801EA420 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDefer.c)
 */

CCurrentLocationRequestedEventArgs *__fastcall CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(
        CCurrentLocationRequestedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>((__int64)this);
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)this = &CCurrentLocationRequestedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs'};
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 1) = &CCurrentLocationRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 4);
  return this;
}
