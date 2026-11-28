/*
 * XREFs of ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014B200
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseBackground::HandleNotification(
        SystemSettings::Personalization::BackgroundChooseBackground *a1,
        int a2,
        unsigned int a3)
{
  if ( a2 == 4 )
  {
    SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(a1);
  }
  else if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Personalization::BackgroundChooseBackground *)((char *)a1 - 208),
      L"Value",
      a3);
  }
}
