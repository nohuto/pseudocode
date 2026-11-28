/*
 * XREFs of ??1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ @ 0x1800D0D54
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1800D10F0 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccessIfNeeded_::_1_::dtor$0 @ 0x1800D120D (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--ApplyAssignedAccessIfN.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800D0CB8 (--1-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?Destroy@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800D13DC (-Destroy@-$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D24C4 (-reset@-$shared_object@V-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::~AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded(
        AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *this)
{
  *(_QWORD *)this = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<AssignedAccessTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)((char *)this + 8));
}
