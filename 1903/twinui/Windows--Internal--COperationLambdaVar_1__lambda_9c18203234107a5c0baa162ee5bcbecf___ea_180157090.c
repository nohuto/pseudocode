/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_ @ 0x180157090
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::__lambda_9c18203234107a5c0baa162ee5bcbecf_ @ 0x180154FA0 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--__lambda_9c18203234107a5c0baa162ee5bcbecf_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  `eh vector destructor iterator'(a1 + 51, 8uLL, 4uLL, (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_9c18203234107a5c0baa162ee5bcbecf_::__lambda_9c18203234107a5c0baa162ee5bcbecf_((__int64)(a1 + 1));
  *a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
