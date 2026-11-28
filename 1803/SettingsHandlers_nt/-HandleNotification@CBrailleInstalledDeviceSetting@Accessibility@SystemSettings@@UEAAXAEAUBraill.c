/*
 * XREFs of ?HandleNotification@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18009D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const HSTRING__ *v2; // rdx

  if ( *(_DWORD *)a2 == 7 )
  {
    v2 = &stru_1803AA898;
  }
  else
  {
    if ( *(_DWORD *)a2 != 8 )
      return;
    v2 = &stru_1803AA868;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)v2);
}
