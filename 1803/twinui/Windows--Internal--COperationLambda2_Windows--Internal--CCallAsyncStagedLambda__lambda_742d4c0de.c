/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x1800DC460
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1800EE8F4 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Initialize@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUIFolderLauncherOptions@System@2@@Z @ 0x1800D8C08 (--$Initialize@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpt.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1800DBE24 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  __int64 *v4; // r14
  __int64 v9; // rax
  int AgileReference; // ebx
  IAgileReference *v11; // r8
  __int64 result; // rax
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF

  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = off_18040E460;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v9 = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a1 + 48) = v9;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a4 + 24);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a4 + 28);
  *(_BYTE *)(a1 + 61) = *(_BYTE *)(a4 + 29);
  *(_BYTE *)(a1 + 62) = *(_BYTE *)(a4 + 30);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 64),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 32));
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 96),
    a4 + 64);
  *(_QWORD *)(a1 + 96) = &LauncherDesktopProvider::LaunchFolder::`vftable';
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v11 = (IAgileReference *)*v4;
      *v4 = (__int64)ppAgileReference;
      ppAgileReference = v11;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
  }
  *(_DWORD *)(a1 + 8) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::Initialize<Windows::System::IFolderLauncherOptions>(
                       (__int64 *)(a1 + 24),
                       a3);
  result = a1;
  *(_DWORD *)(a1 + 8) = AgileReference;
  return result;
}
