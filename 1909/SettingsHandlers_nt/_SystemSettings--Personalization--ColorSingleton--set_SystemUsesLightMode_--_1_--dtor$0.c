/*
 * XREFs of _SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode_::_1_::dtor$0 @ 0x18006A9CB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  PersonalizeSettingsTelemetry::SystemModeChangedActivity::~SystemModeChangedActivity((volatile signed __int32 **)(a2 + 64));
}
