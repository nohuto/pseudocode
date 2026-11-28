/*
 * XREFs of _Microsoft::Diagnostics::TraceManager::StopSlotTrace_::_1_::dtor$0 @ 0x1800E3893
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TraceManager::StopSlotTrace_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 56);
}
