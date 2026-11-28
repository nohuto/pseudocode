/*
 * XREFs of _lambda_742d4c0deb0a671b7e23deb250d21dab_::__lambda_742d4c0deb0a671b7e23deb250d21dab_ @ 0x1800DDD80
 * Callers:
 *     ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_742d4c0deb0a671b7e23deb250d21dab_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1800DFF40 (--_G-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_742d4c0deb0a671b7e23deb250d21dab_@@@I.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1800EE8F4 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$10 @ 0x1800EEC88 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1800DE674 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_742d4c0deb0a671b7e23deb250d21dab_::__lambda_742d4c0deb0a671b7e23deb250d21dab_(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char *v4; // rcx

  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)a1);
}
