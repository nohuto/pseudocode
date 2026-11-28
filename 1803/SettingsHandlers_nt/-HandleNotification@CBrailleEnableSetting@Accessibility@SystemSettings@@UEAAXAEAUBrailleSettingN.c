/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18009D680
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const WCHAR *v2; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != 4 )
      return;
    v2 = (const WCHAR *)L"IsApplicable";
  }
  else
  {
    v2 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, v2);
}
