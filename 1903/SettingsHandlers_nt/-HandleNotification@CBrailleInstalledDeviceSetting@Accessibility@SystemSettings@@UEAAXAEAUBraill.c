/*
 * XREFs of ?HandleNotification@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BE760
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v2; // r8d
  const HSTRING__ *v3; // rdx

  v2 = *(_DWORD *)a2 - 7;
  if ( *(_DWORD *)a2 == 7 )
  {
    v3 = &stru_1802E8EA0;
  }
  else
  {
    if ( *(_DWORD *)a2 != 8 )
      return;
    v3 = &stru_1802E8E70;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)((char *)this + 32),
    (const WCHAR *)v3,
    v2);
}
