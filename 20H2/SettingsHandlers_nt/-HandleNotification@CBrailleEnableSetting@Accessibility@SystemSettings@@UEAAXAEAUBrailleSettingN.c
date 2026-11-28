/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002A3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const WCHAR *v2; // rdx

  if ( !*(_DWORD *)a2 )
  {
    v2 = L"Value";
    goto LABEL_6;
  }
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
  {
    v2 = L"IsApplicable";
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32),
      v2);
  }
}
