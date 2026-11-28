/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x1800A7068
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_3709a602d09bc33f87830de0260d9116___ @ 0x1800A6F30 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1800A6F30.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??$Initialize@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJPEAUIFolderLauncherOptions@System@2@@Z @ 0x180130BF8 (--$Initialize@UIFolderLauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UIFolderLauncherOpt.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801353A0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x180135E28 (--0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rsi
  __int64 v9; // rax
  HRESULT AgileReference; // ebx
  IAgileReference *v11; // r8
  __int64 result; // rax
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = off_18045D9B8;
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
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a4 + 32);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 72),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 40));
  LauncherDesktopProvider::LaunchFolder::LaunchFolder(
    (LauncherDesktopProvider::LaunchFolder *)(a1 + 104),
    (const struct LauncherDesktopProvider::LaunchFolder *)(a4 + 72));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v4);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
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
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
  }
  *(_DWORD *)(a1 + 8) = AgileReference;
  if ( AgileReference >= 0 )
    AgileReference = Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::Initialize<Windows::System::IFolderLauncherOptions>(
                       a1 + 24,
                       a3);
  result = a1;
  *(_DWORD *)(a1 + 8) = AgileReference;
  return result;
}
