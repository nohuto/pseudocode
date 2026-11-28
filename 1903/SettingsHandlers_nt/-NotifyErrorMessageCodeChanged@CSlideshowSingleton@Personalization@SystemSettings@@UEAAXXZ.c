/*
 * XREFs of ?NotifyErrorMessageCodeChanged@CSlideshowSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180172920
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DCE64 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::NotifyErrorMessageCodeChanged(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 5;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)this - 168,
    &v2);
}
