/*
 * XREFs of ?BackgroundCustomColorChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180172CE0
 * Callers:
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18014C0D0 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::BackgroundCustomColorChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int v2; // [rsp+34h] [rbp+Ch]
  unsigned int *v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = HIDWORD(this);
  byte_180369E30 = 1;
  v3 = (unsigned int *)&v1;
  v1 = 1;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
    &v3);
  v1 = 2;
  v3 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
    &v3);
}
