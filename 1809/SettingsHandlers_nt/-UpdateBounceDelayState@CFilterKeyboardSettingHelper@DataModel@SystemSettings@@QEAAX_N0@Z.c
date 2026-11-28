/*
 * XREFs of ?UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x18002EB90
 * Callers:
 *     ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800C5FC0 (-GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C6670 (-SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800BFF90 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateBounceDelayState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        bool a2,
        char a3)
{
  int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = (int *)this;
  if ( byte_1803E11EB != a2 || a3 )
  {
    byte_1803E11EB = a2;
    v3 = &v4;
    v4 = 3;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      &qword_1803E1140,
      &v3);
  }
}
