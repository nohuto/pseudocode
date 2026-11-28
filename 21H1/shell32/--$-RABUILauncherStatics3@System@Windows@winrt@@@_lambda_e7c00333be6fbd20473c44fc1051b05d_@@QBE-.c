/*
 * XREFs of ??$?RABUILauncherStatics3@System@Windows@winrt@@@_lambda_e7c00333be6fbd20473c44fc1051b05d_@@QBE?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@ABUILauncherStatics3@System@34@@Z @ 0x69989AD1
 * Callers:
 *     ??$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QAE?AU?$IAsyncOperation@_N@Foundation@Windows@2@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@Z @ 0x69989F0D (--$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@-$factory_cache_entry@ULauncher@System@Wi.c)
 * Callees:
 *     ?LaunchFolderAsync@?$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@_N@Foundation@Windows@3@ABUIStorageFolder@Storage@63@ABUFolderLauncherOptions@System@63@@Z @ 0x6998A6C5 (-LaunchFolderAsync@-$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@.c)
 */

int __thiscall _lambda_e7c00333be6fbd20473c44fc1051b05d_::operator()<winrt::Windows::System::ILauncherStatics3 const &>(
        _DWORD *this,
        int a2,
        int a3)
{
  winrt::impl::consume_Windows_System_ILauncherStatics3<winrt::Windows::System::ILauncherStatics3>::LaunchFolderAsync(
    a2,
    *this,
    this[1]);
  return a2;
}
