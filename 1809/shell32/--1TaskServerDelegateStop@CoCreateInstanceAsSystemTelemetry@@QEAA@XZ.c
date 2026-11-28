/*
 * XREFs of ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1803D42C8
 * Callers:
 *     ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x1803D54B0 (-Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803D4758 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRe.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::~TaskServerDelegateStop(
        CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *this)
{
  *(_QWORD *)this = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
