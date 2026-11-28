/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0_____lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x1802BEEEC
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x1802BF3AC (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--ApplicationM.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0_____lambda_0e153ef6b42f99a28055a976238d06b8___(
        CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> *lambda,
        CRefCountedObject<Windows::Internal::String> **a2)
{
  CRefCountedObject<Windows::Internal::String> *v3; // rax
  CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> *v4; // rdx
  CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> *v5; // rcx

  lambda->hwnd = (HWND__ *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  v3 = *a2;
  v4 = (CAlarmApplicationManagerStatics::_CreateAsyncOperation::__l5::<lambda_0e153ef6b42f99a28055a976238d06b8> *)(a2 + 1);
  lambda->spAppId.ptr_ = v3;
  v5 = lambda + 1;
  v5->hwnd = 0LL;
  if ( v5 != v4 )
  {
    v5->hwnd = v4->hwnd;
    v4->hwnd = 0LL;
  }
  LODWORD(lambda[1].spAppId.ptr_) = 0;
  lambda->hwnd = (HWND__ *)Windows::Internal::COperationLambdaVar_0__lambda_0e153ef6b42f99a28055a976238d06b8__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[2],
    8uLL,
    1uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  LODWORD(lambda[1].spAppId.ptr_) = 0;
}
