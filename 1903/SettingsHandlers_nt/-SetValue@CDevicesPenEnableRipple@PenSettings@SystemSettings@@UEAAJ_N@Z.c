/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801965C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowVisualEffectsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x180195940 (--$ShowVisualEffectsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        bool a2)
{
  BOOL v3; // ebx
  unsigned int v4; // eax
  bool v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  v7 = 0;
  v3 = SystemParametersInfoW(0x201Eu, 0, &v7, 0);
  if ( v3 )
  {
    if ( a2 )
      v4 = v7 | 3;
    else
      v4 = v7 & 0xFFFFFFFC;
    v7 = v4;
    v3 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u);
    PenSettingsTelemetry::ShowVisualEffectsSettingChanged<bool &>(&v6);
  }
  return !v3 ? 0x80004005 : 0;
}
