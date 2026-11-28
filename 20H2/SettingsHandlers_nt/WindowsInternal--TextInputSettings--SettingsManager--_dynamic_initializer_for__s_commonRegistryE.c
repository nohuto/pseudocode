/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18000A3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@@Z@5@@Z @ 0x18021CCA4 (--0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV-$function@$.c)
 *     ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z @ 0x18021CDD4 (--0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=25
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__()
{
  _QWORD v1[3]; // [rsp+28h] [rbp-39h] BYREF
  _QWORD *v2; // [rsp+40h] [rbp-21h]
  void **v3; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall *v4)(); // [rsp+50h] [rbp-11h]
  void ***v5; // [rsp+60h] [rbp-1h]
  _QWORD v6[4]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v7[6]; // [rsp+88h] [rbp+27h] BYREF

  v7[4] = -2LL;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6010,
    L"autoCap",
    L"AutoCap");
  v2 = v1;
  v3 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v4 = (__int64 (__fastcall *)())WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction;
  v5 = &v3;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803A6058,
    L"autoCorrection",
    &v3,
    v1,
    &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable',
    WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A60A0,
    L"insertPeriod",
    L"PeriodShortcut");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A60E8,
    L"insertSpace",
    L"HasTrailer");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6130,
    L"shapeWriting",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6178,
    L"spellCheck",
    L"SpellCheck");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A61C0,
    L"suggestText",
    L"Prediction");
  v3 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v4 = WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter;
  v5 = &v3;
  v2 = v1;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803A6208,
    L"enableKeyAudioFeedback",
    v1,
    &v3,
    &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable',
    WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader);
  v6[0] = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v6[1] = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter;
  v6[3] = v6;
  v7[0] = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v7[1] = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader;
  v7[3] = v7;
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    &unk_1803A6250,
    L"disableShiftLock",
    v7,
    v6,
    v1[0],
    v1[1]);
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6298,
    L"enableHwkbTextPrediction",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A62E0,
    L"enableHwkbInsertSpace",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6328,
    L"enableHwkbAutoCorrection",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6370,
    L"enableExpressiveInputUserInitiated",
    L"EnableExpressiveInputUserInitiated");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A63B8,
    L"expressiveInputUserInitiatedKey",
    L"ExpressiveInputUserInitiatedKey");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6400,
    L"enableExpressiveInputShellHotkey",
    L"EnableExpressiveInputShellHotkey");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6448,
    L"enableExpressiveInputSystemInitiated",
    L"EnableExpressiveInputSystemInitiated");
  WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *)&unk_1803A6490,
    L"enableExpressiveInputEmojiInputHistory",
    L"EnableExpressiveInputEmojiInputHistory");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_commonRegistryEntryTable__);
}
