/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$16 @ 0x1802A9340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 368);
}
