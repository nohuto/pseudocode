/*
 * XREFs of ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802008F0
 * Callers:
 *     _lambda_e6c768311536aca8077e1589090d1fda_::operator() @ 0x180201A54 (_lambda_e6c768311536aca8077e1589090d1fda_--operator().c)
 *     __lambda_e6c768311536aca8077e1589090d1fda_::operator()_::_1_::dtor$0 @ 0x180201C85 (__lambda_e6c768311536aca8077e1589090d1fda_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E75A0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem(
        InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
