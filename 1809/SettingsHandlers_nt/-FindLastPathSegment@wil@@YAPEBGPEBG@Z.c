/*
 * XREFs of ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C7E84
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::ExtractInputProfileTagAndSettingName @ 0x18007D058 (WindowsInternal--TextInputSettings--SettingsManager--ExtractInputProfileTagAndSettingName.c)
 *     _anonymous_namespace_::GetNameFromPath @ 0x1801C7F04 (_anonymous_namespace_--GetNameFromPath.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801ECB58 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJ.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801EEDA0 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x1801EEF8C (-SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801EF884 (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180207DD0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall wil::FindLastPathSegment(LPCWSTR lpStringSource, const unsigned __int16 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  int StringOrdinal; // eax

  v2 = -1LL;
  do
    ++v2;
  while ( lpStringSource[v2] );
  v4 = v2;
  if ( v2 && lpStringSource[v4 - 1] == 92 )
    LODWORD(v2) = v2 - 1;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v2, (LPCWSTR)L"\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &lpStringSource[v4];
  else
    return &lpStringSource[StringOrdinal + 1];
}
