/*
 * XREFs of ??0CMakeAvailableOfflineVerb@@QEAA@XZ @ 0x1803BFC70
 * Callers:
 *     ??$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BF41C (--$MakeAndInitialize@VCMakeAvailableOfflineVerb@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BF9A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCAvailabilityVerbBase@@@WRL@Microsoft.c)
 */

CMakeAvailableOfflineVerb *__fastcall CMakeAvailableOfflineVerb::CMakeAvailableOfflineVerb(
        CMakeAvailableOfflineVerb *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CAvailabilityVerbBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CAvailabilityVerbBase>((__int64)this);
  *((_BYTE *)this + 152) = 1;
  *(_QWORD *)this = &CMakeAvailableOnlineVerb::`vftable';
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CAvailabilityVerbBase>::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CMakeAvailableOfflineVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 4) = &CMakeAvailableOnlineVerb::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 5) = &CMakeAvailableOfflineVerb::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  return this;
}
