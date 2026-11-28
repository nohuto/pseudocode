/*
 * XREFs of ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801E6030
 * Callers:
 *     __lambda_0676b7c7619c529295674955ce9b6082_::operator()_::_1_::dtor$0 @ 0x1801E65E8 (__lambda_0676b7c7619c529295674955ce9b6082_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E75A0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::~FindApplicationControllerActivity(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
