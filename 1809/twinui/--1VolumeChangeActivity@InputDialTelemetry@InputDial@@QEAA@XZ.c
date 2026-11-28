/*
 * XREFs of ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027C860
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18027EB18 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 *     _InputGlobalToolHandler::_ChangeVolume_::_1_::dtor$0 @ 0x18027EE29 (_InputGlobalToolHandler--_ChangeVolume_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006E5F0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity(
        InputDial::InputDialTelemetry::VolumeChangeActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
