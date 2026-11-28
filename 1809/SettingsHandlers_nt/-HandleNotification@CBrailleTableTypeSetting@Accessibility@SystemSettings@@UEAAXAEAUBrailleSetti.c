/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800A58C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  RTL_SRWLOCK *v2; // rbx
  const WCHAR *v3; // rdx
  RTL_SRWLOCK *v4; // rcx

  if ( *(_DWORD *)a2 == 4 )
  {
    v4 = this + 4;
    v3 = (const WCHAR *)L"IsApplicable";
  }
  else
  {
    if ( *(_DWORD *)a2 != 10 )
      return;
    v2 = this + 4;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, L"PossibleValues");
    v3 = L"Value";
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}
