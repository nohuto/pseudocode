/*
 * XREFs of ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1803D2C04
 * Callers:
 *     ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x1803D3F00 (-Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803D30B8 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_T.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::~TaskServerDelegateStop(
        CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *this)
{
  *(_QWORD *)this = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
