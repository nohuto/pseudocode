/*
 * XREFs of ?SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x18015B2D4 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18015B484 (-EnablePenButtonOverrideChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenButtonOverride *this,
        unsigned __int8 a2)
{
  const char *v3; // r9
  _DWORD *v5; // rcx
  PenSettingsTelemetry *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SystemParametersInfoW(0x1053u, 0, (PVOID)(a2 ^ 1LL), 3u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5C,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
             v3);
  v5 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
  if ( v5 )
  {
    if ( *v5 )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::EnablePenButtonOverrideChanged_(v6, a2);
    }
  }
  return 0LL;
}
