/*
 * XREFs of ?OnComplete@CFilePlaceholderCallbackCrashDetector@@UEAAJJ@Z @ 0x1804334C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnComplete(CFilePlaceholderCallbackCrashDetector *this)
{
  *((_BYTE *)this + 56) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6));
}
