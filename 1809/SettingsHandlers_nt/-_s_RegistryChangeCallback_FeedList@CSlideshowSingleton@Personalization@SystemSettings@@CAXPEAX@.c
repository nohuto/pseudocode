/*
 * XREFs of ?_s_RegistryChangeCallback_FeedList@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801A3640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800BFF90 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = a1[121];
  if ( v2 )
  {
    v3 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 88LL))(v2, &v3) >= 0 )
      *((_BYTE *)a1 + 948) = v3 != 0;
    v4 = 3;
    v5 = (unsigned int *)&v4;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      (__int64)a1,
      &v5);
  }
}
