/*
 * XREFs of ?HandleNotification@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180066E60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 == 4 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const unsigned __int16 *)&stru_180283F88);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
