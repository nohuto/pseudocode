/*
 * XREFs of ?GetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800F11E0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x1800286FC (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::GetValue(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this)
{
  BOOL BoolValueFromHKCUHKLM; // eax
  bool v2; // bl

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"EnableAutoTray");
  v2 = !BoolValueFromHKCUHKLM;
  byte_180465B08 = BoolValueFromHKCUHKLM;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
  return v2;
}
