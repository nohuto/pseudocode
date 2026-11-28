/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_095c32a56d3b36e6debd305952e2772e___ @ 0x1802C1D80
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0__enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_095c32a56d3b36e6debd305952e2772e___ @ 0x1802C1F98 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows-_ea_1802C1F98.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_095c32a56d3b36e6debd305952e2772e___(
        CLockScreenStatics::_CreateAsyncOperation::__l5::<lambda_095c32a56d3b36e6debd305952e2772e> *lambda,
        CRefCountedObject<Windows::Internal::String> **a2)
{
  CRefCountedObject<Windows::Internal::String> *v3; // rax
  CLockScreenStatics::_CreateAsyncOperation::__l5::<lambda_095c32a56d3b36e6debd305952e2772e> *v4; // rdx
  CLockScreenStatics::_CreateAsyncOperation::__l5::<lambda_095c32a56d3b36e6debd305952e2772e> *v5; // rcx

  lambda->hwnd = (HWND__ *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  v3 = *a2;
  v4 = (CLockScreenStatics::_CreateAsyncOperation::__l5::<lambda_095c32a56d3b36e6debd305952e2772e> *)(a2 + 1);
  lambda->spAppId.ptr_ = v3;
  v5 = lambda + 1;
  v5->hwnd = 0LL;
  if ( v5 != v4 )
  {
    v5->hwnd = v4->hwnd;
    v4->hwnd = 0LL;
  }
  LODWORD(lambda[1].spAppId.ptr_) = 0;
  lambda->hwnd = (HWND__ *)Windows::Internal::COperationLambdaVar_0__lambda_095c32a56d3b36e6debd305952e2772e__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[2],
    8uLL,
    1uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  LODWORD(lambda[1].spAppId.ptr_) = 0;
}
