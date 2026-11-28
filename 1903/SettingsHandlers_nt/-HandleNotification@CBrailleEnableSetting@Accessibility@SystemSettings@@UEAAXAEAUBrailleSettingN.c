/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BE5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  const WCHAR *v3; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 != 4 )
      return;
    v3 = (const WCHAR *)&stru_18028B298;
  }
  else
  {
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32),
    v3,
    a3);
}
