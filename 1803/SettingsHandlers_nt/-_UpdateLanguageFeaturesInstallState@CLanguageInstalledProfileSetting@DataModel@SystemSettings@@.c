/*
 * XREFs of ?_UpdateLanguageFeaturesInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800478A4
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180043F50 (-HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 * Callees:
 *     ?_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXPEBGPEA_N111@Z @ 0x180046F94 (-_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXP.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::_UpdateLanguageFeaturesInstallState(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this)
{
  unsigned __int16 *v2; // rdx
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  bool v4; // [rsp+50h] [rbp+18h] BYREF
  bool v5; // [rsp+58h] [rbp+20h] BYREF
  bool v6; // [rsp+60h] [rbp+28h] BYREF
  bool v7; // [rsp+68h] [rbp+30h] BYREF

  v4 = *((_BYTE *)this + 421);
  v5 = *((_BYTE *)this + 422);
  v2 = (unsigned __int16 *)*((_QWORD *)this + 40);
  v6 = *((_BYTE *)this + 423);
  SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetInstalledLanguageFeatures(
    this,
    v2,
    &v7,
    &v4,
    &v5,
    &v6);
  if ( v4 != *((_BYTE *)this + 421) || v5 != *((_BYTE *)this + 422) || v6 != *((_BYTE *)this + 423) )
  {
    *((_BYTE *)this + 421) = v4;
    *((_BYTE *)this + 422) = v5;
    *((_BYTE *)this + 423) = v6;
    v3 = (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)((char *)this + 64);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802EA640);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802EA688);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802EA6C8);
  }
}
