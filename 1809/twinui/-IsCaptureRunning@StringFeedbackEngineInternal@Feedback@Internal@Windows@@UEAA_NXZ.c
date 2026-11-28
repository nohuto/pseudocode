/*
 * XREFs of ?IsCaptureRunning@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA_NXZ @ 0x18021D6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::IsCaptureRunning(LPCRITICAL_SECTION *this)
{
  bool v2; // bl

  EnterCriticalSection(this[9]);
  v2 = *((_DWORD *)this + 23) == 1;
  LeaveCriticalSection(this[9]);
  return v2;
}
