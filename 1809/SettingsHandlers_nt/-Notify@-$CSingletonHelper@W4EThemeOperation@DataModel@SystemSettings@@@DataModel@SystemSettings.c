/*
 * XREFs of ?Notify@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4EThemeOperation@23@@Z @ 0x1800C247C
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C1C00 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800BFF90 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Notify(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    a1,
    &v2);
}
