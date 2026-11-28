/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::dtor$0 @ 0x18001383A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
