/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_095c32a56d3b36e6debd305952e2772e___ @ 0x1802C0BF0
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0__enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_095c32a56d3b36e6debd305952e2772e___ @ 0x1802C0E08 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows-_ea_1802C0E08.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_095c32a56d3b36e6debd305952e2772e___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  v3 = *a2;
  v4 = a2 + 1;
  *(_QWORD *)(a1 + 8) = v3;
  v5 = (_QWORD *)(a1 + 16);
  *v5 = 0LL;
  if ( v5 != v4 )
  {
    *v5 = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = off_18049A740;
  `vector constructor iterator'(
    (char *)(a1 + 32),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *(_DWORD *)(a1 + 24) = 0;
  return a1;
}
