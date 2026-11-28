/*
 * XREFs of _Microsoft::Diagnostics::LatencyData::Fire_::_1_::dtor$2 @ 0x18019D7CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::LatencyData::Fire_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 56);
}
