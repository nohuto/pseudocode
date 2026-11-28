/*
 * XREFs of ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180040920
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180042C10 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800455CC (-UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this)
{
  int v1; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = SystemSettings::Accessibility::NarratorAdminFlowUtils::UseSettingsBeforeSignIn();
  try
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify((unsigned int)(v1 < 0) + 1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x529,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v2);
  }
}
