/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_ @ 0x1800A4280
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::__lambda_debac5d2ce5babf63d9cdf85d005e197_ @ 0x1800A48EC (_lambda_debac5d2ce5babf63d9cdf85d005e197_--__lambda_debac5d2ce5babf63d9cdf85d005e197_.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::COperationLambdaVar_1__lambda_debac5d2ce5babf63d9cdf85d005e197__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  `eh vector destructor iterator'(a1 + 51, 8uLL, 4uLL, (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  lambda_debac5d2ce5babf63d9cdf85d005e197_::__lambda_debac5d2ce5babf63d9cdf85d005e197_(a1 + 1);
  *a1 = Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
