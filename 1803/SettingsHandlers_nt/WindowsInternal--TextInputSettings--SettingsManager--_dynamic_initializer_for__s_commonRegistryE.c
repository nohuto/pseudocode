/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180002FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@5@@Z @ 0x1800151E0 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV-$function@$$A6A_N.c)
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z @ 0x180015780 (--0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z.c)
 *     ??$?0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@123@@Z@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@@Z@std@@QEAA@A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@345@@Z@Z @ 0x1800159D0 (--$-0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettin.c)
 *     ??$?0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@123@@Z@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@@Z@std@@QEAA@A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@345@@Z@Z @ 0x180015A08 (--$-0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSetti.c)
 */

// Hidden C++ exception states: #wind=19
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__()
{
  __int64 v0; // r9
  __int64 v1; // r8
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-39h]
  __int64 v11; // [rsp+20h] [rbp-39h]
  _BYTE v12[32]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp+Fh] BYREF
  _BYTE v15[40]; // [rsp+88h] [rbp+2Fh] BYREF

  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470C50,
    L"autoCap",
    L"AutoCap");
  v0 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>(
         v12,
         WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction);
  v2 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>(
         v13,
         WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction,
         v1,
         v0,
         -2LL);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180470C98,
    L"autoCorrection",
    v2);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470CE0,
    L"insertPeriod",
    L"PeriodShortcut");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470D28,
    L"insertSpace",
    L"HasTrailer");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470D70,
    L"shapeWriting",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470DB8,
    L"spellCheck",
    L"SpellCheck");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470E00,
    L"suggestText",
    L"Prediction");
  v3 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>(
         v13,
         &WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter);
  v5 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>(
         v12,
         WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader,
         v4,
         v3,
         v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180470E48,
    L"enableKeyAudioFeedback",
    v5);
  v6 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>(
         v14,
         &WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter);
  v8 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>(
         v15,
         &WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader,
         v7,
         v6,
         v11);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_180470E90,
    L"disableShiftLock",
    v8);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470ED8,
    L"enableHwkbTextPrediction",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470F20,
    L"enableHwkbInsertSpace",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470F68,
    L"enableHwkbAutoCorrection",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470FB0,
    L"enableExpressiveInputUserInitiated",
    L"EnableExpressiveInputUserInitiated");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180470FF8,
    L"expressiveInputUserInitiatedKey",
    L"ExpressiveInputUserInitiatedKey");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180471040,
    L"enableExpressiveInputShellHotkey",
    L"EnableExpressiveInputShellHotkey");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_180471088,
    L"enableExpressiveInputSystemInitiated",
    L"EnableExpressiveInputSystemInitiated");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1804710D0,
    L"enableExpressiveInputEmojiInputHistory",
    L"EnableExpressiveInputEmojiInputHistory");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_commonRegistryEntryTable__);
}
