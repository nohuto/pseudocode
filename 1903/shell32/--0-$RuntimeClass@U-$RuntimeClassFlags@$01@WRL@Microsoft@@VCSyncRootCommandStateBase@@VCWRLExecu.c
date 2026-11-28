/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBase@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BE45C
 * Callers:
 *     ??$MakeAndInitialize@VCErrorResolutionVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BDDA8 (--$MakeAndInitialize@VCErrorResolutionVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 *     ??$MakeAndInitialize@VCRefreshSyncStateVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BDFA8 (--$MakeAndInitialize@VCRefreshSyncStateVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VShellPlaceholderLinkVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BE0C8 (--$MakeAndInitialize@VShellPlaceholderLinkVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803BE81C (--0CWRLExecuteCommandBase@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncRootCommandStateBase,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncRootCommandStateBase,CWRLExecuteCommandBase>(
        __int64 a1)
{
  _QWORD *v2; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  *(_QWORD *)a1 = &CSyncRootCommandStateBase::`vftable';
  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(a1 + 16));
  *(_DWORD *)(a1 + 148) = 1;
  *(_QWORD *)a1 = &ShellPlaceholderLinkVerb::`vftable';
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncRootCommandStateBase,CWRLExecuteCommandBase>::`vftable'{for `IExecuteCommand'};
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 24) = &CErrorResolutionVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *(_QWORD *)(a1 + 32) = &ShellPlaceholderLinkVerb::`vftable'{for `IObjectWithSelection'};
  *(_QWORD *)(a1 + 40) = &CErrorResolutionVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
