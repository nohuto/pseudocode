/*
 * XREFs of ?HandleNotification@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180078970
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  if ( *(_DWORD *)a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *)((char *)this + 32),
      L"DisplayWarning");
}
