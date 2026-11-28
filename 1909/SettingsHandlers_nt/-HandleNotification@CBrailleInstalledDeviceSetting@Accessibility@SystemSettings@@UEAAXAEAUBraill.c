/*
 * XREFs of ?HandleNotification@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BF660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  unsigned int v2; // r8d
  const HSTRING__ *v3; // rdx

  v2 = *(_DWORD *)a2 - 7;
  if ( *(_DWORD *)a2 == 7 )
  {
    v3 = &stru_1802EA2F0;
  }
  else
  {
    if ( *(_DWORD *)a2 != 8 )
      return;
    v3 = &stru_1802EA2C0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)v3, v2);
}
