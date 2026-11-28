/*
 * XREFs of ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x180305F48
 * Callers:
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x180304B34 (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
CCurrentLocationRequestedEventArgs *__fastcall CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(
        CCurrentLocationRequestedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest *a2)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CCurrentLocationRequestedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs'};
  *((_QWORD *)this + 1) = &CCurrentLocationRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 4);
  return this;
}
