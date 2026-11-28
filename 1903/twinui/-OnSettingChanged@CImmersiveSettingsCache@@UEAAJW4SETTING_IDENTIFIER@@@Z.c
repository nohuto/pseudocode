/*
 * XREFs of ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180371E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x180371E8C (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 */

__int64 __fastcall CImmersiveSettingsCache::OnSettingChanged(CImmersiveSettingsCache *this, SETTING_IDENTIFIER id)
{
  CImmersiveSettingsCache::_OnSettingChanged((CImmersiveSettingsCache *)((char *)this - 104), id, 1);
  return 0LL;
}
