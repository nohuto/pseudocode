/*
 * XREFs of _Microsoft::Diagnostics::HeartBeat::Fire_::_1_::dtor$1 @ 0x1801F5E4B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::Fire_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
