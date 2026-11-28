/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800BC460
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_ @ 0x1800BB66C (Windows--Internal--COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a___ea_1800BB66C.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  if ( a3 >= 0 )
    v6 = *(_DWORD *)(a1 + 392);
  return Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_(
           a1,
           &v5,
           &v6,
           a4);
}
