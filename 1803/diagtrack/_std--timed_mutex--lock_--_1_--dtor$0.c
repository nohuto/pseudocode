/*
 * XREFs of _std::timed_mutex::lock_::_1_::dtor$0 @ 0x180037F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::lock_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
