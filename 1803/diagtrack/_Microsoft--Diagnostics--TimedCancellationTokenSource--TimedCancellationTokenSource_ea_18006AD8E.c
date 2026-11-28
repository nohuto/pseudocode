/*
 * XREFs of _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$2 @ 0x18006AD8E
 * Callers:
 *     <none>
 * Callees:
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180059D98 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    Concurrency::cancellation_token_source::~cancellation_token_source(*(Concurrency::details::_RefCounter ***)(a2 + 40));
  }
}
