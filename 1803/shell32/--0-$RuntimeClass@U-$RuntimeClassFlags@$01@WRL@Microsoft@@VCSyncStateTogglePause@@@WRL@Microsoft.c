/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@@WRL@Microsoft@@QEAA@XZ @ 0x180359D48
 * Callers:
 *     ??0CPauseSyncVerb@@QEAA@XZ @ 0x180359FB8 (--0CPauseSyncVerb@@QEAA@XZ.c)
 *     ??0CUnpauseSyncVerb@@QEAA@XZ @ 0x18035A00C (--0CUnpauseSyncVerb@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x18035A060 (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  _QWORD *v3; // r8

  *(_QWORD *)a1 = &CSyncRootCommandStateBase::`vftable';
  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *v3 = &CSyncStateTogglePause::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(a1 + 24) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 32) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 40) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_BYTE *)(a1 + 152) = 1;
  *(_QWORD *)a1 = &CSyncStateTogglePause::`vftable';
  *(_QWORD *)a1 = &CUnpauseSyncVerb::`vftable';
  *v3 = &CPauseSyncVerb::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 32) = &CUnpauseSyncVerb::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
