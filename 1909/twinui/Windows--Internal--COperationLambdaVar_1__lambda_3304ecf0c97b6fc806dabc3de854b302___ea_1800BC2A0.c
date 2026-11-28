/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_ @ 0x1800BC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B0460 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::__lambda_f179b4159c2b73a5a463d90cf7673ee8_ @ 0x1800BB954 (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--__lambda_f179b4159c2b73a5a463d90cf7673ee8_.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_(
        LPVOID *a1,
        char a2)
{
  `eh vector destructor iterator'(a1 + 50, 8uLL, 4, (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_f179b4159c2b73a5a463d90cf7673ee8_::__lambda_f179b4159c2b73a5a463d90cf7673ee8_(a1 + 1);
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
