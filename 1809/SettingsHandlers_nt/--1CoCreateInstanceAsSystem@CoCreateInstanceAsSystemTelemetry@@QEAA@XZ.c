/*
 * XREFs of ??1CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x18007555C
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1802092A4 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800754E0 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180075610 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180076268 (-reset@-$shared_object@V-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::~CoCreateInstanceAsSystem(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  *(_QWORD *)this = &CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>((_DWORD *)this + 14);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *)((char *)this + 8));
}
