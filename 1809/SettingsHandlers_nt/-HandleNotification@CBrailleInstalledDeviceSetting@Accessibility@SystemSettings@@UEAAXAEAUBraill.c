/*
 * XREFs of ?HandleNotification@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800A57E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const HSTRING__ *v2; // rdx

  if ( *(_DWORD *)a2 == 7 )
  {
    v2 = &stru_18034A298;
  }
  else
  {
    if ( *(_DWORD *)a2 != 8 )
      return;
    v2 = &stru_18034A268;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)v2);
}
