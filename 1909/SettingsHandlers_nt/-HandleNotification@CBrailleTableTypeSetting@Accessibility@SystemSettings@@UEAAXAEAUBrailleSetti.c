/*
 * XREFs of ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800BF780
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleTableTypeSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rcx
  const WCHAR *v4; // rdx
  RTL_SRWLOCK *v5; // rbx

  if ( *(_DWORD *)a2 != 4 )
  {
    if ( *(_DWORD *)a2 == 10 )
    {
      v5 = this + 4;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, L"PossibleValues", a3);
      v4 = L"Value";
      v3 = v5;
      goto LABEL_5;
    }
    if ( *(_DWORD *)a2 != 15 )
      return;
  }
  v3 = this + 4;
  v4 = (const WCHAR *)&stru_18028C4F8;
LABEL_5:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
