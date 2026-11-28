/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BFAA4
 * Callers:
 *     ??0CPauseSyncVerb@@QEAA@XZ @ 0x1803BFD28 (--0CPauseSyncVerb@@QEAA@XZ.c)
 *     ??0CUnpauseSyncVerb@@QEAA@XZ @ 0x1803BFD84 (--0CUnpauseSyncVerb@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803BFDE0 (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 16));
  *(_BYTE *)(a1 + 152) = 1;
  *v2 = &CSyncStateTogglePause::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)a1 = &CSyncStateTogglePause::`vftable';
  *(_QWORD *)(a1 + 24) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 32) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 40) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_QWORD *)a1 = &CUnpauseSyncVerb::`vftable';
  *v2 = &CPauseSyncVerb::`vftable'{for `IExecuteCommand'};
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 32) = &CUnpauseSyncVerb::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_DWORD *)(a1 + 172) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
