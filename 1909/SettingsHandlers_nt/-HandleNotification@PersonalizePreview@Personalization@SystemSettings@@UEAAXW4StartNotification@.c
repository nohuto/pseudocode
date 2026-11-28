/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4StartNotification@23@@Z @ 0x18016DB30
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  if ( a2 <= 1 )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 272);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 272),
      (const WCHAR *)&stru_180299308,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180299250, v4);
  }
}
