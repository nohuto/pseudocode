/*
 * XREFs of ??1SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801BB6AC
 * Callers:
 *     _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetDesktopApps_::_1_::dtor$1 @ 0x180256C4A (_SystemSettings--RadialControllerSettings--ApplicationHelpers--GetDesktopApps_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B797C (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::~SettingsRetrieveModernAppsActivity(
        InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
