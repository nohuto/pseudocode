/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$7 @ 0x18012B4F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 160);
}
