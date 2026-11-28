/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BE840
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleTableTypeSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const WCHAR *v4; // rdx
  SystemSettings::DataModel::CSettingBase *v5; // rcx

  if ( *(_DWORD *)a2 == 4 )
  {
    v5 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
    v4 = (const WCHAR *)&stru_18028B298;
  }
  else
  {
    if ( *(_DWORD *)a2 != 10 )
      return;
    v3 = (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleTableTypeSetting *)((char *)this + 32),
      L"PossibleValues",
      a3);
    v4 = L"Value";
    v5 = v3;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v4, a3);
}
