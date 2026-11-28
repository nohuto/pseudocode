/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_da852bd6ea30611e95b83375b8e124bd___::_scalar_deleting_destructor_ @ 0x18019F560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCrashDetector::CLambdaHandler__lambda_da852bd6ea30611e95b83375b8e124bd___::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
