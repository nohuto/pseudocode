/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$4 @ 0x1800EEBD4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::HttpRequest>::~unique_ptr<Microsoft::Diagnostics::HttpRequest>(
           (Microsoft::Diagnostics::HttpRequest **)(a2 + 80),
           a2);
}
