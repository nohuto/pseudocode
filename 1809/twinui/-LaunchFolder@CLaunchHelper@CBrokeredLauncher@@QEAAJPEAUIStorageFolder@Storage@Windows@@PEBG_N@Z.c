/*
 * XREFs of ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18013EEE8
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 * Callees:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x180146F98 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180147638 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x180149A00 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::LaunchFolder(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFolder *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    CBrokeredLauncher::CLaunchHelper::_GetProperties(this);
    *((_DWORD *)this + 23) = 0;
    v8 = CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder(this, a2, a3, a4);
    if ( v8 < 0 && !*((_DWORD *)this + 23) )
      *((_DWORD *)this + 23) = 6;
    CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, 0LL, v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x516,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v9);
  }
  return result;
}
