/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18007D1C8
 * Callers:
 *     _lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator() @ 0x18007C4F8 (_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue @ 0x18007D154 (WindowsInternal--TextInputSettings--SettingsManager--GetBoolFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x18007DF80 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseKeyboardLayoutReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18007DFE0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18007E050 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18007E0D0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18007E190 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x18007EFF0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18007F0B0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18007F2E0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18007F370 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18007F500 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18007FB50 (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4)
{
  void **v8; // rdx
  bool v9; // bl
  void *Src[4]; // [rsp+38h] [rbp-50h] BYREF

  std::wstring::wstring(Src, L"Software\\Microsoft\\");
  std::wstring::append(Src, a2);
  v8 = Src;
  if ( Src[3] >= (void *)8 )
    v8 = (void **)Src[0];
  v9 = (*(int (__fastcall **)(__int64, void **, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, v8, a3, a4) >= 0;
  std::wstring::~wstring(Src);
  return v9;
}
