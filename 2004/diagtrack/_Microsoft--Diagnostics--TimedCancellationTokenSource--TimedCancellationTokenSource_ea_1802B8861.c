/*
 * XREFs of _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x1802B8861
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token((Concurrency::cancellation_token *)(*(_QWORD *)(a2 + 80) + 16LL));
}
