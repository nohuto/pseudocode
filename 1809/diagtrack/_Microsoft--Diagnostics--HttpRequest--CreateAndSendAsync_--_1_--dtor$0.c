/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$0 @ 0x18002101D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token(*(Concurrency::cancellation_token **)(a2 + 240));
}
