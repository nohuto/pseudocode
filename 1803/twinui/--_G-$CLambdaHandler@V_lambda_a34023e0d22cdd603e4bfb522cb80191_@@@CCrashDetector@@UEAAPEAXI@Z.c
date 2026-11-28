/*
 * XREFs of ??_G?$CLambdaHandler@V_lambda_a34023e0d22cdd603e4bfb522cb80191_@@@CCrashDetector@@UEAAPEAXI@Z @ 0x1802BB290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCrashDetector::CLambdaHandler<_lambda_a34023e0d22cdd603e4bfb522cb80191_>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
