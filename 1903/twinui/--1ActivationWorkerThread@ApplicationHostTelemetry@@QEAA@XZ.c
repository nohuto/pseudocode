/*
 * XREFs of ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132BE0
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$0 @ 0x180134011 (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013575C (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(
        ApplicationHostTelemetry::ActivationWorkerThread *this)
{
  this->__vftable = (ApplicationHostTelemetry::ActivationWorkerThread_vtbl *)ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
