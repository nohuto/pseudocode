/*
 * XREFs of ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x180135E28
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x1800A7068 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_3709a602d.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUHSTRING__@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801488D8 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180134274 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

LauncherDesktopProvider::LaunchFolder *__fastcall LauncherDesktopProvider::LaunchFolder::LaunchFolder(
        LauncherDesktopProvider::LaunchFolder *this,
        const struct LauncherDesktopProvider::LaunchFolder *a2)
{
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFolder::`vftable';
  return this;
}
