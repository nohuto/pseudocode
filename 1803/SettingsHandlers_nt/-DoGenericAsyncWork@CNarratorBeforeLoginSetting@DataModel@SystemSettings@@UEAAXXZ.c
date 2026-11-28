/*
 * XREFs of ?DoGenericAsyncWork@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18002D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18002EDE8 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 *     ?UseSettingsBeforeLogin@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180030928 (-UseSettingsBeforeLogin@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeLoginSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNarratorBeforeLoginSetting *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v3; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v3 = ((int)SystemSettings::Accessibility::NarratorAdminFlowUtils::UseSettingsBeforeLogin() < 0) + 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
      v3,
      &v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x52A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v1);
  }
}
