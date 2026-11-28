/*
 * XREFs of ?HandleNotification@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180064EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::HandleNotification(__int64 a1, int a2)
{
  if ( ((a2 - 1) & 0xFFFFFFFD) == 0 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
}
