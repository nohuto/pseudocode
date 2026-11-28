/*
 * XREFs of _lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_ @ 0x1800A73B8
 * Callers:
 *     ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3709a602d09bc33f87830de0260d9116_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A8060 (--_G-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_3709a602d09bc33f87830de0260d9116_@@@I.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801488D8 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$10 @ 0x180148CB8 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$10.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180136AF4 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180136C94 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 */

void __fastcall lambda_3709a602d09bc33f87830de0260d9116_::__lambda_3709a602d09bc33f87830de0260d9116_(LPVOID *a1)
{
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)(a1 + 9));
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 5));
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(a1 + 2);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
