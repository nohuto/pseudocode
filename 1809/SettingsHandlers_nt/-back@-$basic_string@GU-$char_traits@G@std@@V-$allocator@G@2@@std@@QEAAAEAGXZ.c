/*
 * XREFs of ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x18007FBE0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x18007D058 (WindowsInternal--TextInputSettings--SettingsManager--ExtractInputProfileTagAndSettingName.c)
 *     _WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath @ 0x18007D8C8 (_WindowsInternal--TextInputSettings--StateSeparationHelpers--GetPersistedRegistryLocation_--_2_-.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800B4718 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

__int64 __fastcall std::wstring::back(__int64 a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  return *(_QWORD *)std::wstring::end(a1, &v2) - 2LL;
}
