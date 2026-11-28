/*
 * XREFs of ?IsCaptureRunning@StringFeedbackEngineInternal@@UEAA_NXZ @ 0x180236700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall StringFeedbackEngineInternal::IsCaptureRunning(StringFeedbackEngineInternal *this)
{
  bool v2; // bl

  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  v2 = this->m_captureStatus == Completed;
  LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
  return v2;
}
