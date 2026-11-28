/*
 * XREFs of wil::details::lambda_call__lambda_d6ba28e9bce7a25b3fc37da186026b03___::_lambda_call__lambda_d6ba28e9bce7a25b3fc37da186026b03___ @ 0x1800D3390
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x1800DCF45 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator() @ 0x1800D407C (_lambda_d6ba28e9bce7a25b3fc37da186026b03_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d6ba28e9bce7a25b3fc37da186026b03___::_lambda_call__lambda_d6ba28e9bce7a25b3fc37da186026b03___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_d6ba28e9bce7a25b3fc37da186026b03_::operator()();
  }
  return result;
}
