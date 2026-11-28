/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_ @ 0x180157110
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::__lambda_c8af12777bbc5017049b37468aff7f9f_ @ 0x180154F00 (_lambda_c8af12777bbc5017049b37468aff7f9f_--__lambda_c8af12777bbc5017049b37468aff7f9f_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::COperationLambdaVar_1__lambda_c8af12777bbc5017049b37468aff7f9f__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  `eh vector destructor iterator'(a1 + 50, 8uLL, 4uLL, (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_c8af12777bbc5017049b37468aff7f9f_::__lambda_c8af12777bbc5017049b37468aff7f9f_((__int64)(a1 + 1));
  *a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
