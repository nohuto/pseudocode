/*
 * XREFs of ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x180132C98
 * Callers:
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x18013361C (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$0 @ 0x1801345EC (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801358BC (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(
        ApplicationHostTelemetry::ActivationWorkerThread *this)
{
  *(_QWORD *)this = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
