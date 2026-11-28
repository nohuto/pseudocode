/*
 * XREFs of ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180299604
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18029BA08 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     _InputGlobalToolHandler::_ChangeVolume_::_1_::dtor$0 @ 0x18029BD19 (_InputGlobalToolHandler--_ChangeVolume_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090298 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity(
        InputDial::InputDialTelemetry::VolumeChangeActivity *this)
{
  this->__vftable = (InputDial::InputDialTelemetry::VolumeChangeActivity_vtbl *)InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
