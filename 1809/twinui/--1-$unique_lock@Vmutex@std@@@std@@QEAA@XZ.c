/*
 * XREFs of ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18021BAE8
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$4 @ 0x1802208FC (_Windows--Internal--Feedback--StringFeedbackEngineExternal--AddCaptureProcessedEven_ea_1802208FC.c)
 *     _Windows::Internal::Feedback::StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler_::_1_::dtor$0 @ 0x180220BE9 (_Windows--Internal--Feedback--StringFeedbackEngineExternal--RemoveCaptureProcessedEventHandler_-.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_lock<std::mutex>::~unique_lock<std::mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    LeaveCriticalSection(**(LPCRITICAL_SECTION **)a1);
}
