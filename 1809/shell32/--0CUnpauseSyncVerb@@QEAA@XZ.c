/*
 * XREFs of ??0CUnpauseSyncVerb@@QEAA@XZ @ 0x1803BFD84
 * Callers:
 *     ??$MakeAndInitialize@VCUnpauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BF61C (--$MakeAndInitialize@VCUnpauseSyncVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BFAA4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@@WRL@Microsoft.c)
 */

CUnpauseSyncVerb *__fastcall CUnpauseSyncVerb::CUnpauseSyncVerb(CUnpauseSyncVerb *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>((__int64)this);
  *((_BYTE *)this + 152) = 0;
  *(_QWORD *)this = &CUnpauseSyncVerb::`vftable';
  *((_QWORD *)this + 2) = &CPauseSyncVerb::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 4) = &CUnpauseSyncVerb::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSyncStateTogglePause>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  return this;
}
