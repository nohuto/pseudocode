/*
 * XREFs of ?IsCaptureRunning@StringFeedbackEngineInternal@@UEAA_NXZ @ 0x180235390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall StringFeedbackEngineInternal::IsCaptureRunning(LPCRITICAL_SECTION *this)
{
  bool v2; // bl

  EnterCriticalSection(this[13]);
  v2 = *((_DWORD *)this + 31) == 1;
  LeaveCriticalSection(this[13]);
  return v2;
}
