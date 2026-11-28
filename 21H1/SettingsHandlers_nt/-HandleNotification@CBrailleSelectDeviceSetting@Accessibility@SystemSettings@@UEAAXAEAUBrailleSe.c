/*
 * XREFs of ?HandleNotification@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180028930
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 6) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)((char *)this + 32),
      L"IsEnabled");
}
