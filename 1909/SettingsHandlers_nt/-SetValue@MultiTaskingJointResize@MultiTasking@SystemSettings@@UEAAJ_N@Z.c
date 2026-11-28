/*
 * XREFs of ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801B6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ??$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801B5B80 (--$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B6C90 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::SetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        bool a2)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // ebx
  bool v6; // [rsp+58h] [rbp+10h] BYREF
  BOOL v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = a2;
  v7 = a2;
  v2 = _RegSetKeyValueWithSDDL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"JointResize",
         4u,
         (BYTE *)&v7,
         4u);
  v4 = v2;
  if ( v2 > 0 )
    v4 = (unsigned __int16)v2 | 0x80070000;
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v3, 5u);
    MultitaskingSettingsTelemetry::JointResizeSettingChanged<bool &>(&v6);
  }
  return (unsigned int)v4;
}
