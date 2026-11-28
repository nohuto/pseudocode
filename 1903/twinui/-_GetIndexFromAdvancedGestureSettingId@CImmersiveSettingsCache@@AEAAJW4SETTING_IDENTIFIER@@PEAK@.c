/*
 * XREFs of ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180371E70
 * Callers:
 *     ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180371D80 (-GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(
        CImmersiveSettingsCache *this,
        SETTING_IDENTIFIER id,
        unsigned int *pdwIdx)
{
  unsigned int v3; // edx

  v3 = id - 13;
  if ( v3 > 0x13 )
    return 2147500037LL;
  *pdwIdx = v3;
  return 0LL;
}
