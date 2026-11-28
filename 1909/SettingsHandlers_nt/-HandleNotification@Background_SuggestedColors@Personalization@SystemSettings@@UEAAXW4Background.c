/*
 * XREFs of ?HandleNotification@Background_SuggestedColors@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014BFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::Background_SuggestedColors::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  const WCHAR *v4; // rdx
  RTL_SRWLOCK *v5; // rcx

  if ( !a2 || a2 == 3 )
  {
    v5 = (RTL_SRWLOCK *)(a1 - 208);
    v4 = (const WCHAR *)&stru_18028C4F8;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), L"PossibleValues", a3);
    v4 = L"Value";
    v5 = v3;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v4, a3);
}
