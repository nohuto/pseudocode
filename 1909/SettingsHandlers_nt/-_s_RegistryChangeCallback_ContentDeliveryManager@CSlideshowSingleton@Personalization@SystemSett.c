/*
 * XREFs of ?_s_RegistryChangeCallback_ContentDeliveryManager@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x18006ADA0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager(
        void *a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  int *v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = 6;
  v2 = &v1;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    a1,
    &v2);
}
