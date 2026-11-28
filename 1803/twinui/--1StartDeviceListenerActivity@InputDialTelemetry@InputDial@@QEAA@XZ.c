/*
 * XREFs of ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801E629C
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x1801ECD30 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 *     _CInputDialExperienceManager::StartDeviceListener_::_1_::dtor$0 @ 0x1801ECE1E (_CInputDialExperienceManager--StartDeviceListener_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E75A0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity(
        InputDial::InputDialTelemetry::StartDeviceListenerActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
