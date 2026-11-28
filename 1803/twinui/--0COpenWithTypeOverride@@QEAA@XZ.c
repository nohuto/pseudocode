/*
 * XREFs of ??0COpenWithTypeOverride@@QEAA@XZ @ 0x1800DD6B4
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1800D9B28 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@V-$CoTaskMemP.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1800D9C74 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
COpenWithTypeOverride *__fastcall COpenWithTypeOverride::COpenWithTypeOverride(COpenWithTypeOverride *this)
{
  *(_QWORD *)this = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>::`vftable';
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOpenWithTypeOverride>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &COpenWithTypeOverride::`vftable';
  *((_QWORD *)this + 3) = &COpenWithTypeOverride::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &COpenWithTypeOverride::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOpenWithTypeOverride>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
