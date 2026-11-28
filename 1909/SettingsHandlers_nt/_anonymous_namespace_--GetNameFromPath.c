/*
 * XREFs of _anonymous_namespace_::GetNameFromPath @ 0x18019C914
 * Callers:
 *     ?LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x18019C980 (-LogPenSettingsTelemetryDoubleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x18019C9E0 (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x18019CA4C (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 * Callees:
 *     ?find_last_path_segment@wil@@YAPEBGPEBG@Z @ 0x18006DEA0 (-find_last_path_segment@wil@@YAPEBGPEBG@Z.c)
 */

const WCHAR *__fastcall anonymous_namespace_::GetNameFromPath(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *result; // rax

  result = wil::find_last_path_segment(a1, a2);
  if ( !result || !*result )
    return a1;
  return result;
}
