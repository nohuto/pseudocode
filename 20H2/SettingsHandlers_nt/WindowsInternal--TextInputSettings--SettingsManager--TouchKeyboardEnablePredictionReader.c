/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x18021E080
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18021DE8C (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader(
        __int64 a1,
        int *a2,
        int a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           a1,
           (__int64)L"EnableTextPrediction",
           a3,
           a1,
           a2);
}
