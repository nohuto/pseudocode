/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x18019FB7C
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801B04D0 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Initialize@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUIFolderLauncherOptions@System@2@@Z @ 0x18019CC38 (--$Initialize@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpt.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18019F430 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801A0438 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_(
        Windows::Storage::IStorageFolder *pMarshal1,
        Windows::System::IFolderLauncherOptions *pMarshal2,
        Windows::System::IFolderLauncherOptions *lambda,
        __int64 a4)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // r14
  Windows::Storage::IStorageFolder_vtbl *v9; // rax
  int AgileReference; // ebx
  ITaskService *ptr; // r8
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)&pMarshal1[2];
  pMarshal1->__vftable = (Windows::Storage::IStorageFolder_vtbl *)Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_vftable_;
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = 0LL;
  pMarshal1[4].__vftable = *(Windows::Storage::IStorageFolder_vtbl **)a4;
  *(_QWORD *)a4 = 0LL;
  pMarshal1[5].__vftable = *(Windows::Storage::IStorageFolder_vtbl **)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  pMarshal1[6].__vftable = 0LL;
  v9 = *(Windows::Storage::IStorageFolder_vtbl **)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  pMarshal1[6].__vftable = v9;
  LODWORD(pMarshal1[7].__vftable) = *(_DWORD *)(a4 + 24);
  BYTE4(pMarshal1[7].__vftable) = *(_BYTE *)(a4 + 28);
  BYTE5(pMarshal1[7].__vftable) = *(_BYTE *)(a4 + 29);
  BYTE6(pMarshal1[7].__vftable) = *(_BYTE *)(a4 + 30);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&pMarshal1[8],
    (const Windows::Internal::AsyncWindowOperation *)(a4 + 32));
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&pMarshal1[12],
    (const wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)(a4 + 64));
  pMarshal1[12].__vftable = (Windows::Storage::IStorageFolder_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  AgileReference = 0;
  if ( pMarshal2 )
  {
    v12.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                       pMarshal2,
                       (IAgileReference **)&v12);
    if ( AgileReference >= 0 )
    {
      ptr = v4->ptr_;
      v4->ptr_ = v12.ptr_;
      v12.ptr_ = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  LODWORD(pMarshal1[1].__vftable) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::Initialize<Windows::System::IFolderLauncherOptions>(
                       (Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions> *)&pMarshal1[3],
                       lambda);
  LODWORD(pMarshal1[1].__vftable) = AgileReference;
}
