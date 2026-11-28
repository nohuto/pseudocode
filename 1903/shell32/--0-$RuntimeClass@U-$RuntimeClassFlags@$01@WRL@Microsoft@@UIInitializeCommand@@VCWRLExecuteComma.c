/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803C5020
 * Callers:
 *     ??0CExecuteVerbOnProperty@@QEAA@XZ @ 0x1803C509C (--0CExecuteVerbOnProperty@@QEAA@XZ.c)
 *     ??0LaunchSettingsPageHandler@@QEAA@XZ @ 0x1803CD970 (--0LaunchSettingsPageHandler@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803BE81C (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 8));
  *(_DWORD *)(a1 + 140) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable';
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable'{for `IExecuteCommand'};
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 16) = &CExecuteVerbOnProperty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 24) = &CExecuteVerbOnProperty::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 32) = &LaunchSettingsPageHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
