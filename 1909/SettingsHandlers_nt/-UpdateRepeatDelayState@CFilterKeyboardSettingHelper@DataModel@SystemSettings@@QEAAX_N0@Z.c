/*
 * XREFs of ?UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800E3AD4
 * Callers:
 *     ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800E32B0 (-GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E3960 (-SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateRepeatDelayState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2,
        char a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)this;
  if ( byte_18036703A != a2 || a3 )
  {
    byte_18036703A = a2;
    v3 = (unsigned int *)&v4;
    v4 = 2;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)qword_180366F90,
      &v3);
  }
}
