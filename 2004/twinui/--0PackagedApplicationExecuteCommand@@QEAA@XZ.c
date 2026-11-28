/*
 * XREFs of ??0PackagedApplicationExecuteCommand@@QEAA@XZ @ 0x18016FDC0
 * Callers:
 *     ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18016FC5C (--$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x18016FD44 (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 */

PackagedApplicationExecuteCommand *__fastcall PackagedApplicationExecuteCommand::PackagedApplicationExecuteCommand(
        PackagedApplicationExecuteCommand *this)
{
  __int64 v2; // rcx
  PackagedApplicationExecuteCommand *result; // rax

  CWRLExecuteCommandBase::CWRLExecuteCommandBase(this);
  *(_DWORD *)(v2 + 140) = 1;
  *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(v2 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(v2 + 16) = &PackagedApplicationExecuteCommand::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(v2 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_QWORD *)(v2 + 128) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &PackagedApplicationExecuteCommand::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &PackagedApplicationExecuteCommand::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_QWORD *)this + 16) = &PackagedApplicationExecuteCommand::`vftable';
  result = this;
  *((_QWORD *)this + 21) = 7LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 72) = 0;
  return result;
}
