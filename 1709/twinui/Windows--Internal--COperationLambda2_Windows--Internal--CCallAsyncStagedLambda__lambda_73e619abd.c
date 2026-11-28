/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ @ 0x18019FD2C
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019DF68 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 * Callees:
 *     ??$Initialize@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUILauncherOptions@System@2@@Z @ 0x18019CCB4 (--$Initialize@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@.c)
 *     ??$Initialize@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJPEAUIStorageFile@Storage@2@@Z @ 0x18019CD30 (--$Initialize@UIStorageFile@Storage@Windows@@@-$GitPtrSupportsAgile@UIStorageFile@Storage@Window.c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::_lambda_73e619abd3ea6bf9c419d8bc954d0f15_ @ 0x18019F340 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--_lambda_73e619abd3ea6bf9c419d8bc954d0f15_.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_(
        Windows::Storage::IStorageFile *pMarshal1,
        Windows::Storage::IStorageFile *pMarshal2,
        Windows::System::ILauncherOptions *lambda,
        __int64 a4)
{
  int v7; // eax

  pMarshal1->__vftable = (Windows::Storage::IStorageFile_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = 0LL;
  lambda_73e619abd3ea6bf9c419d8bc954d0f15_::_lambda_73e619abd3ea6bf9c419d8bc954d0f15_(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMarshal1[4],
    a4);
  v7 = Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::Initialize<Windows::Storage::IStorageFile>(
         (Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile> *)&pMarshal1[2],
         pMarshal2);
  LODWORD(pMarshal1[1].__vftable) = v7;
  if ( v7 >= 0 )
    v7 = Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::Initialize<Windows::System::ILauncherOptions>(
           (Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions> *)&pMarshal1[3],
           lambda);
  LODWORD(pMarshal1[1].__vftable) = v7;
}
