/*
 * XREFs of ??0CHomeGroupMachineImage@@QEAA@XZ @ 0x18040FFC4
 * Callers:
 *     ?CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804103D8 (-CHomeGroupMachineImage_CreateInstance@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CHomeGroupMachineImage *__fastcall CHomeGroupMachineImage::CHomeGroupMachineImage(CHomeGroupMachineImage *this)
{
  CHomeGroupMachineImage *result; // rax

  *((_DWORD *)this + 5) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &CHomeGroupMachineImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupMachineImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 28) = 0;
  *((_WORD *)this + 40) = 0;
  *((_DWORD *)this + 8) = 0;
  return result;
}
