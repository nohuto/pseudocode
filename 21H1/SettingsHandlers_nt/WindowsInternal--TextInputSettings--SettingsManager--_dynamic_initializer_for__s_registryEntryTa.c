/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180008960
 * Callers:
 *     <none>
 * Callees:
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@5@@Z @ 0x180218AF4 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV-$function@$$A6A_N.c)
 *     ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG00@Z @ 0x180218C24 (--0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBG00@Z.c)
 *     ??$?0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@123@@Z@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@QEAA@A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@Z@Z @ 0x18021AFD0 (--$-0$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingVa.c)
 *     ??$?0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@123@@Z@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAA@A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@Z@Z @ 0x18021B000 (--$-0$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingVal.c)
 */

// Hidden C++ exception states: #wind=229
int WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__()
{
  __int64 v0; // r9
  __int64 v1; // r8
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r9
  void **v9; // [rsp+28h] [rbp-A9h] BYREF
  __int64 (__fastcall *v10)(); // [rsp+30h] [rbp-A1h]
  void ***v11; // [rsp+40h] [rbp-91h]
  void **v12; // [rsp+48h] [rbp-89h] BYREF
  __int64 (__fastcall *v13)(); // [rsp+50h] [rbp-81h]
  void ***v14; // [rsp+60h] [rbp-71h]
  void **v15; // [rsp+68h] [rbp-69h] BYREF
  __int64 (__fastcall *v16)(); // [rsp+70h] [rbp-61h]
  void ***v17; // [rsp+80h] [rbp-51h]
  void **v18; // [rsp+88h] [rbp-49h] BYREF
  __int64 (__fastcall *v19)(); // [rsp+90h] [rbp-41h]
  void ***v20; // [rsp+A0h] [rbp-31h]
  __int64 v21; // [rsp+A8h] [rbp-29h]
  _BYTE v22[32]; // [rsp+B0h] [rbp-21h] BYREF
  _BYTE v23[88]; // [rsp+D0h] [rbp-1h] BYREF

  v21 = -2LL;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039CD20,
    L"inputSettings\\enableHwkbAutoCorrection",
    L"Input\\Settings",
    L"EnableHwkbAutocorrection");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039CD68,
    L"inputSettings\\enableHwkbInsertSpace",
    L"Input\\Settings",
    L"EnableHwkbInsertSpace");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039CDB0,
    L"inputSettings\\enableHwkbTextPrediction",
    L"Input\\Settings",
    L"EnableHwkbTextPrediction");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039CDF8,
    L"inputSettings\\disablePersonalization",
    L"Input\\Settings",
    L"DisablePersonalization");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039CE40,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v15 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v17 = &v15;
  v18 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v20 = &v18;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039CE88,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\keyboardLayout",
    &v18,
    &v15);
  v12 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v14 = &v12;
  v9 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v11 = &v9;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039CED0,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\suggestBarHeight",
    &v9,
    &v12);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039CF18,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\twelveKeyInputMode",
    &v15,
    &v18);
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039CF60,
    L"inputSettings\\ja-t-k0-windows-japanese-12key\\wordSuggestionLevel",
    &v12,
    &v9);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039CFA8,
    L"inputSettings\\ja-t-k0-windows-japanese\\enableMultiTapGuide",
    L"Input\\Locales\\loc_0411\\Settings",
    L"12KeyMultiTapGuide");
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039CFF0,
    L"inputSettings\\ja-t-k0-windows-japanese\\keyboardLayout",
    &v12,
    &v9);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039D038,
    L"inputSettings\\ja-t-k0-windows-japanese\\suggestBarHeight",
    &v15,
    &v18);
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039D080,
    L"inputSettings\\ja-t-k0-windows-japanese\\twelveKeyInputMode",
    &v12,
    &v9);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039D0C8,
    L"inputSettings\\ja-t-k0-windows-japanese\\wordSuggestionLevel",
    &v15,
    &v18);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D110,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D158,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D1A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D1E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D230,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D278,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D2C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D308,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D350,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D398,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D3E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D428,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D470,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D4B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\HarvestContacts",
    L"Input\\Settings",
    L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D500,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D548,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D590,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D5D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D620,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D668,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D6B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D6F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D740,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D788,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-12key\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D7D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D818,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D860,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D8A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D8F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D938,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D980,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039D9C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DA10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DA58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DAA0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DAE8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DB30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DB78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DBC0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DC08,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DC50,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DC98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DCE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DD28,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DD70,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DDB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DE00,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-hwr\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DE48,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DE90,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DED8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DF20,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DF68,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DFB0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039DFF8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E040,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E088,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E0D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E118,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E160,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E1A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E1F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\HarvestContacts",
    L"Input\\Settings",
    L"HarvestContacts");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E238,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E280,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E2C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E310,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E358,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E3A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E3E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E430,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E478,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E4C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E508,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E550,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E598,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ContextMenuFlags",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ContextMenuFlags");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E5E0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E628,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\1",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E670,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnglishSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"English Switch Key");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E6B8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableFullHalfWidthSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"EnableFullHalfWidthSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E700,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableChineseEnglishPunctuationSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableChineseEnglishPunctuationSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E748,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableSimplifiedTraditionalOutputSwitch",
    L"InputMethod\\Settings\\CHS",
    L"EnableSimplifiedTraditionalOutputSwitch");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E790,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\EnableOpenEmoticonSymbolView",
    L"InputMethod\\Settings\\CHS",
    L"EnableOpenEmoticonSymbolView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E7D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\SimplifiedTraditionalOutputSwitchKey",
    L"InputMethod\\Settings\\CHS",
    L"SimplifiedTraditionalOutputSwitchKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E820,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OpenEmoticonSymbolViewKey",
    L"InputMethod\\Settings\\CHS",
    L"OpenEmoticonSymbolViewKey");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E868,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\OutputCharSet",
    L"InputMethod\\Settings\\CHS",
    L"Output CharSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E8B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E8F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarOrientation");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E940,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-mspinyin\\ToolBarView",
    L"InputMethod\\Settings\\CHS",
    L"ToolBarView");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E988,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039E9D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EA18,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EA60,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EAA8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EAF0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EB38,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EB80,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EBC8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EC10,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EC58,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039ECA0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039ECE8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039ED30,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039ED78,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EDC0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EE08,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EE50,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EE98,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EEE0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EF28,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EF70,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039EFB8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-stroke\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F000,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\autoCorrectionMobileQwertyEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableAutoCorrectionMobileQwerty");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F048,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\backupShapeWriting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"BackupShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F090,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\characterSet",
    L"Input\\Locales\\loc_0804\\Settings",
    L"CharacterSet");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F0D8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\cloudCandidateEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableCloudCandidate");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F120,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainType",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F168,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\domainTypeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDomainType");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F1B0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\doublePinyinScheme",
    L"Input\\Locales\\loc_0804\\Settings",
    L"DoublePinyinScheme");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F1F8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\dynamicCandidateRankingEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableDynamicCandidateRanking");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F240,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\expandDoublePinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"ExpandDoublePinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F288,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPairSetting",
    L"Input\\Locales\\loc_0804\\Settings",
    L"FuzzyPairSetting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F2D0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\fuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F318,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\handWritingTimeout",
    L"Input\\Locales\\loc_0804\\Settings",
    L"HWRTimeout");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F360,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\HapEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableHap");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F3A8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\italicEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableItalic");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F3F0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixEnable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F438,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinMixOrder",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinMixOrder");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F480,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\pinyinStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"PinyinStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F4C8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\selfLearningEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSelfLearning");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F510,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\shapeWritingEnabled",
    L"Input\\Settings\\proc_1\\loc_0804\\im_1",
    L"ShapeWriting");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F558,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\simplifiedTraditionalMappingStyle",
    L"Input\\Locales\\loc_0804\\Settings",
    L"STMappingStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F5A0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\smartFuzzyPinyinEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSmartFuzzyPinyin");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F5E8,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\symbolPairEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableSymbolPair");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F630,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\wubiAutoFinalizeEnabled",
    L"Input\\Locales\\loc_0804\\Settings",
    L"EnableWubiAutoFinalize");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F678,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\FontStyle",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"FontStyle");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F6C0,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\MaxCandidates",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"MaxCandidates");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F708,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\EnableFixedCandidateCountMode",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"EnableFixedCandidateCountMode");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F750,
    L"inputSettings\\zh-Hans-CN-t-k0-windows-chinese-simp-wubi\\ShowSymbolViewActionButton",
    L"InputMethod\\CandidateWindow\\CHS\\2",
    L"ShowSymbolViewActionButton");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F798,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarEnabled",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F7E0,
    L"inputSettings\\zh-Hant-TW-t-k0-windows-chinese-trad-bopomofo\\ToolBarOrientation",
    L"InputMethod\\Settings\\CHT",
    L"ToolBarOrientation");
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039F828,
    L"spelling\\enableAutoCorrection",
    &v12,
    &v9);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039F870,
    L"spelling\\enableSpellchecking",
    &v15,
    &v18);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F8B8,
    L"touchkeyboard\\autoswitchAfterEmoji",
    L"Input\\Settings",
    L"AutoswitchAfterEmoji");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F900,
    L"touchkeyboard\\desktopNearCaretKeyboardEnabled",
    L"StigRegKey\\Typing\\DesktopNearCaretKeyboardEnabled",
    L"Enable");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F948,
    L"touchkeyboard\\dictationEnabled",
    L"Input\\Settings",
    L"DictationEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039F990,
    L"touchkeyboard\\dictationSupportedLanguages",
    L"Input\\Settings",
    L"DictationSupportedLanguages");
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039F9D8,
    L"touchkeyboard\\enableAutoCap",
    &v12,
    &v9);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FA20,
    L"touchkeyboard\\enableAutoCorrection",
    &v15,
    &v18);
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FA68,
    L"touchkeyboard\\enableDoubleTabSpace",
    &v12,
    &v9);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FAB0,
    L"touchkeyboard\\enableInkingWithTouch",
    &v15,
    &v18);
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FAF8,
    L"touchkeyboard\\enableKeyAudioFeedback",
    &v12,
    &v9);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039FB40,
    L"touchkeyboard\\enableLinguisticDataCollection",
    L"Input\\TIPC",
    L"Enabled");
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FB88,
    L"touchkeyboard\\enablePrediction",
    &v12,
    &v9);
  v18 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v19 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v20 = &v18;
  v15 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v16 = (__int64 (__fastcall *)())&WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader;
  v17 = &v15;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FBD0,
    L"touchkeyboard\\enableShiftLock",
    &v15,
    &v18);
  v9 = &std::_Func_impl<std::_Callable_fun<void (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &),0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v10 = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit;
  v11 = &v9;
  v12 = &std::_Func_impl<std::_Callable_fun<bool (*const)(WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &),0>,std::allocator<std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13 = WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader;
  v14 = &v12;
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FC18,
    L"touchkeyboard\\enableSpaceAfterCandidate",
    &v12,
    &v9);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039FC60,
    L"touchkeyboard\\fingerKBSize",
    L"Input\\Settings",
    L"FingerKBSize");
  v0 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>(
         v22,
         SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v2 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>(
         &v9,
         WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName,
         v1,
         v0,
         v9,
         v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FCA8,
    L"touchkeyboard\\latinFontName",
    v2,
    v3);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039FCF0,
    L"touchkeyboard\\multilingualPrediction",
    L"Input\\Settings",
    L"MultilingualEnabled");
  v4 = std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>(
         v23,
         SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::OnSingletonDeinit);
  v6 = std::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>::function<bool (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &)>(
         v22,
         &WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader,
         v5,
         v4,
         v9,
         v10);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    &unk_18039FD38,
    L"touchkeyboard\\passwordVisualFeedbackDisabledByGroupPolicy",
    v6,
    v7);
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039FD80,
    L"touchkeyboard\\htrVisualizerEnabled",
    L"Input\\Settings",
    L"HtrVisualizerEnabled");
  WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
    (WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *)&unk_18039FDC8,
    L"touchkeyboard\\htrTimeSlowdown",
    L"Input\\Settings",
    L"HtrTimeSlowdown");
  return atexit((void (__cdecl *)())WindowsInternal::TextInputSettings::SettingsManager::_dynamic_atexit_destructor_for__s_registryEntryTable__);
}
