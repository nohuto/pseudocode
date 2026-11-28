/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4StartNotification@23@@Z @ 0x18019A640
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 <= 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 272);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 272), (const WCHAR *)&stru_1803C9B98);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1803C9AE0);
  }
}
