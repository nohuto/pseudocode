/*
 * XREFs of ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4StartNotification@23@@Z @ 0x18012B960
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::HandleNotification(__int64 a1, unsigned int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 <= 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 272);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      L"StartMoreTilesVisibility");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"StartLessTilesVisibility");
  }
}
