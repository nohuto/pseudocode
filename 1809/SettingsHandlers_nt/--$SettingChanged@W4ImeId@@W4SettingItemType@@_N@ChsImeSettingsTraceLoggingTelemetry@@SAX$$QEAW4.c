/*
 * XREFs of ??$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEA_N@Z @ 0x18004A840
 * Callers:
 *     ?Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800512A0 (-Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051380 (-Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18002BBE0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SettingChanged_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@_N@Z @ 0x180052ACC (-SettingChanged_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@_N@Z.c)
 *     ?Instance@ChsImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x18014D6CC (-Instance@ChsImeSettingsTraceLoggingTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall ChsImeSettingsTraceLoggingTelemetry::SettingChanged<enum ImeId,enum SettingItemType,bool>(
        unsigned int *a1,
        unsigned int *a2,
        _BYTE *a3)
{
  wil::TraceLoggingProvider *v6; // rax
  char result; // al
  __int64 v8; // r9
  __int64 v9; // rcx

  v6 = ChsImeSettingsTraceLoggingTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v6);
  if ( result )
  {
    ChsImeSettingsTraceLoggingTelemetry::Instance();
    LOBYTE(v8) = *a3;
    return ChsImeSettingsTraceLoggingTelemetry::SettingChanged_(v9, *a1, *a2, v8);
  }
  return result;
}
