/*
 * XREFs of ??_ECHandler@CCrashDetector@@UEAAPEAXI@Z @ 0x1801349A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult> *__fastcall CCrashDetector::CHandler::`vector deleting destructor'(
        Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult> *this,
        char a2)
{
  this->__vftable = (Windows::Internal::AsyncCallbackBase<CUpdateFilesAsyncVectorViewResult>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
