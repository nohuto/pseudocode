/*
 * XREFs of ?SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180058C20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180058838 (-EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x180058C04 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C230C (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *this,
        unsigned __int8 a2)
{
  const char *v3; // r9
  PenSettingsTelemetry *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SystemParametersInfoW(0x1053u, 0, (PVOID)(a2 ^ 1LL), 3u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5C,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
             v3);
  if ( PenSettingsTelemetry::IsEnabled() )
  {
    PenSettingsTelemetry::Instance();
    PenSettingsTelemetry::EnablePenButtonOverrideChanged_(v5, a2);
  }
  return 0LL;
}
