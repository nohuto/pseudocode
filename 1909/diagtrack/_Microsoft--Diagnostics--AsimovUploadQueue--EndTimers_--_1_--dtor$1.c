/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::EndTimers_::_1_::dtor$1 @ 0x180054CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::EndTimers_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 48);
}
