/*
 * XREFs of ?_UpdateLanguagePackInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180047968
 * Callers:
 *     ?_UpdateLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800476DC (-_UpdateLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F764 (-IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::_UpdateLanguagePackInstallState(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this)
{
  char v1; // bl

  v1 = *((_BYTE *)this + 420);
  *((_BYTE *)this + 420) = CLanguageLogicSingleton::IsLanguagePackInstalled(
                             this,
                             *((const unsigned __int16 **)this + 40));
  if ( v1 != *((_BYTE *)this + 420) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)((char *)this + 64),
      (const unsigned __int16 *)&stru_1802EA608);
}
