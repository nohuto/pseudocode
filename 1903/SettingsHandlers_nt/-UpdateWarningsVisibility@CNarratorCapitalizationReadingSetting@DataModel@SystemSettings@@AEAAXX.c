/*
 * XREFs of ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180043CA8
 * Callers:
 *     ?GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180041F50 (-GetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PE.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x180043580 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x1800429A0 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::UpdateWarningsVisibility(
        SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *this)
{
  RTL_SRWLOCK *v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorCapitalizationReadingSetting *)((char *)this + 32),
    (const unsigned __int16 *)&stru_18028EC90);
  if ( *((_QWORD *)this + 35) != 1LL )
  {
    v3 = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
      v2,
      (__int64)&v3);
  }
}
