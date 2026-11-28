/*
 * XREFs of ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18013EA44
 * Callers:
 *     _lambda_a789ce579b456f0ce7eed4230a73e0c4_::operator() @ 0x1800A7A88 (_lambda_a789ce579b456f0ce7eed4230a73e0c4_--operator().c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::operator() @ 0x1800A7D6C (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--operator().c)
 * Callees:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18014573C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x180146F98 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFile *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(this, a2, a3, a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50E,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v8);
  }
  return result;
}
