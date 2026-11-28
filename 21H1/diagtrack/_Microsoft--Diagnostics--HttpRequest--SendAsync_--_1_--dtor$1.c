/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$1 @ 0x1802AEBCA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 72);
}
