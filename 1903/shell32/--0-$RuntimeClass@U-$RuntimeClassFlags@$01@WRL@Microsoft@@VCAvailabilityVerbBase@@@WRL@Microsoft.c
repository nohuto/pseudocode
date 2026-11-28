/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BE3E4
 * Callers:
 *     ??0CMakeAvailableOfflineVerb@@QEAA@XZ @ 0x1803BE6AC (--0CMakeAvailableOfflineVerb@@QEAA@XZ.c)
 *     ??0CMakeAvailableOnlineVerb@@QEAA@XZ @ 0x1803BE708 (--0CMakeAvailableOnlineVerb@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x1803BE598 (--0CAvailabilityVerbBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CAvailabilityVerbBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CAvailabilityVerbBase>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  CAvailabilityVerbBase::CAvailabilityVerbBase((CAvailabilityVerbBase *)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &CMakeAvailableOnlineVerb::`vftable';
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CAvailabilityVerbBase>::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)(a1 + 24) = &CMakeAvailableOfflineVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 32) = &CMakeAvailableOnlineVerb::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 40) = &CMakeAvailableOfflineVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *(_DWORD *)(a1 + 492) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
