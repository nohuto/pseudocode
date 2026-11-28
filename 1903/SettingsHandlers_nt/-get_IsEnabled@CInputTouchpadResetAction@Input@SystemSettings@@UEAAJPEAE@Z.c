/*
 * XREFs of ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180192910
 * Callers:
 *     <none>
 * Callees:
 *     ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180194A3C (-AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::get_IsEnabled(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        bool *a2)
{
  *a2 = !SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(this);
  return 0LL;
}
