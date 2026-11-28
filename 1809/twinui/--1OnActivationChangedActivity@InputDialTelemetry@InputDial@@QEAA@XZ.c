/*
 * XREFs of ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180262B00
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180267558 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$3 @ 0x1802678A9 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006E5F0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity(
        InputDial::InputDialTelemetry::OnActivationChangedActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
