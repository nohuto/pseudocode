/*
 * XREFs of ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027FBF4
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802848D8 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$2 @ 0x180284C20 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090298 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity(
        InputDial::InputDialTelemetry::OnActivationChangedActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::OnActivationChangedActivity_vtbl *)InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
