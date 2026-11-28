/*
 * XREFs of _lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a_ @ 0x1800BB7F8
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_81f65fd12401e7d0ada18c72800aa28a___ @ 0x1800BAD90 (Windows--Internal--COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows--Inte.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180153C7C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

__int64 __fastcall lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 16) = v3;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 28) = *(_BYTE *)(a2 + 28);
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(a2 + 29);
  *(_BYTE *)(a1 + 30) = *(_BYTE *)(a2 + 30);
  v4 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 32 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 40));
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)(a1 + 72));
  *(_QWORD *)(a1 + 72) = &LauncherDesktopProvider::LaunchFolder::`vftable';
  return a1;
}
