/*
 * XREFs of ?HandleNotification@ColorSetting_ColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180067320
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
}
