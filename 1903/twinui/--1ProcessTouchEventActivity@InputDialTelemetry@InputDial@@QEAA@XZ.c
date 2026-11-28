/*
 * XREFs of ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FCD0
 * Callers:
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180285B34 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _InputDialMenuStateModel::_ProcessTouchEvent_::_1_::dtor$0 @ 0x180285CEF (_InputDialMenuStateModel--_ProcessTouchEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090298 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity(
        InputDial::InputDialTelemetry::ProcessTouchEventActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::ProcessTouchEventActivity_vtbl *)InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
