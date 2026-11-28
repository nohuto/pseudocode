/*
 * XREFs of ?NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180173790
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::NotifyFolderListChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 4;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)this - 168,
    &v2);
}
