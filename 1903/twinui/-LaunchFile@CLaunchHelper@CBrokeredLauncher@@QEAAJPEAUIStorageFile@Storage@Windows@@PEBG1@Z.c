/*
 * XREFs of ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18015CBE0
 * Callers:
 *     _lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator() @ 0x18015603C (_lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator().c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::operator() @ 0x18015677C (_lambda_c8af12777bbc5017049b37468aff7f9f_--operator().c)
 * Callees:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1800A7104 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFile *pStorageFile,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszPsmKey)
{
  const char *v8; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
      this,
      pStorageFile,
      pszPackageFamilyName,
      pszPsmKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x57Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v8);
  }
  return result;
}
