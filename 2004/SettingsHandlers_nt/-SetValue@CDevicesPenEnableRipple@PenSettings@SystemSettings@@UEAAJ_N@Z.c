/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015B6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x18015B2D4 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18015B3E4 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        unsigned __int8 a2)
{
  BOOL v3; // ebx
  unsigned int v4; // ecx
  _DWORD *v5; // rcx
  PenSettingsTelemetry *v6; // rcx
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  pvParam = 0;
  v3 = SystemParametersInfoW(0x201Eu, 0, &pvParam, 0);
  if ( v3 )
  {
    v4 = pvParam & 0xFFFFFFFC;
    if ( a2 )
      v4 = pvParam | 3;
    pvParam = v4;
    v3 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u);
    v5 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
    if ( v5 && *v5 )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::ShowVisualEffectsSettingChanged_(v6, a2);
    }
  }
  return !v3 ? 0x80004005 : 0;
}
