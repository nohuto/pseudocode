/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState_::_1_::dtor$2 @ 0x1801AC73E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::ChangePauseState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 48));
}
