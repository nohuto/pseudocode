/*
 * XREFs of wil::details::lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___::_lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___ @ 0x1800D3330
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1800DF4DB (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator() @ 0x1800D3E94 (_lambda_9c5daffc7102b04c1fa94615ea69fd28_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___::_lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator()();
  }
  return result;
}
