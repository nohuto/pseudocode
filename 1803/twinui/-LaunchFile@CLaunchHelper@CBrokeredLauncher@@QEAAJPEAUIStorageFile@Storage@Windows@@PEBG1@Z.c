/*
 * XREFs of ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1800E5A7C
 * Callers:
 *     _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4 (_lambda_c45665478963523c927cf28fa8f4de21_--operator().c)
 *     _lambda_c8f8db31de35413b35c4c8983b0a7f07_::operator() @ 0x1800DF4AC (_lambda_c8f8db31de35413b35c4c8983b0a7f07_--operator().c)
 * Callees:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1800EBAAC (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800ED2B8 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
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
                           (void *)0x43D,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v8);
  }
  return result;
}
