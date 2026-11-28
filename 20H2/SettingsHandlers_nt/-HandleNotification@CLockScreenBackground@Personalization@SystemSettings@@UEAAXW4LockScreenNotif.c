/*
 * XREFs of ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x18011C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18017E100 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::HandleNotification(__int64 a1, int a2)
{
  CImageWithHistorySetting *v2; // rbx

  if ( !a2 )
  {
    v2 = (CImageWithHistorySetting *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      L"IsVisible");
    CImageWithHistorySetting::UpdateHistory(v2);
  }
}
