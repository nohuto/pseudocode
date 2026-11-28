/*
 * XREFs of _lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_ @ 0x1800BB9B4
 * Callers:
 *     _Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_81f65fd12401e7d0ada18c72800aa28a____::_1_::dtor$1 @ 0x1800BAECF (_Windows--Internal--COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__ea_1800BAECF.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor_ @ 0x1800BC320 (Windows--Internal--COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a___ea_1800BC320.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x180163B24 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$11 @ 0x180163F39 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$11.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180155A10 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x180155AC0 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 */

void __fastcall lambda_81f65fd12401e7d0ada18c72800aa28a_::__lambda_81f65fd12401e7d0ada18c72800aa28a_(__int64 a1)
{
  __int64 v2; // rcx

  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)(a1 + 72));
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)a1);
}
