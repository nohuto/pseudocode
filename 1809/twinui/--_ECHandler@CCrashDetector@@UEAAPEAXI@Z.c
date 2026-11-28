/*
 * XREFs of ??_ECHandler@CCrashDetector@@UEAAPEAXI@Z @ 0x180113360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CCrashDetector::CHandler *__fastcall CCrashDetector::CHandler::`vector deleting destructor'(
        CCrashDetector::CHandler *this,
        char a2)
{
  *(_QWORD *)this = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
