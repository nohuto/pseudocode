/*
 * XREFs of ??0CFolderLauncherOptions@@QEAA@XZ @ 0x1800DD218
 * Callers:
 *     ??$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1800D982C (--$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002C790 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
CFolderLauncherOptions *__fastcall CFolderLauncherOptions::CFolderLauncherOptions(CFolderLauncherOptions *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 24);
  Microsoft::WRL::FtmBase::FtmBase((CFolderLauncherOptions *)((char *)this + 24));
  *((_QWORD *)this + 8) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::System::IFolderLauncherOptions'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::System::ILauncherViewOptions'};
  *v2 = &Microsoft::WRL::RuntimeClass<Windows::System::IFolderLauncherOptions,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CFolderLauncherOptions::`vftable'{for `Windows::System::IFolderLauncherOptions'};
  *((_QWORD *)this + 1) = &CFolderLauncherOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::System::ILauncherViewOptions,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &CFolderLauncherOptions::`vftable'{for `Windows::System::ILauncherViewOptions'};
  *v2 = &CFolderLauncherOptions::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  return this;
}
