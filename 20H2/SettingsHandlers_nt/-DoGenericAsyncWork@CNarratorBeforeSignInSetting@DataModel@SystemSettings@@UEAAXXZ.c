/*
 * XREFs of ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180077380
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x18007A8F8 (--$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@-$CSingletonHelper@AEAW4NarratorSettingN.c)
 *     ?UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x18007F650 (-UseSettingsBeforeSignIn@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this)
{
  int v1; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int *v5; // [rsp+50h] [rbp+18h] BYREF

  v1 = SystemSettings::Accessibility::NarratorAdminFlowUtils::UseSettingsBeforeSignIn();
  v4 = (v1 < 0) + 1;
  v5 = &v4;
  try
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
      (unsigned int)(v1 < 0) + 1,
      &v5);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x533,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v2);
  }
}
