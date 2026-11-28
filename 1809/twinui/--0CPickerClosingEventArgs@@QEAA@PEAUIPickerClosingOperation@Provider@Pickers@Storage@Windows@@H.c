/*
 * XREFs of ??0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z @ 0x180305FD0
 * Callers:
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x180304C14 (--$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
CPickerClosingEventArgs *__fastcall CPickerClosingEventArgs::CPickerClosingEventArgs(
        CPickerClosingEventArgs *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingOperation *a2,
        int a3)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CPickerClosingEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingEventArgs'};
  *((_QWORD *)this + 1) = &CPickerClosingEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 4);
  *((_DWORD *)this + 10) = a3;
  return this;
}
