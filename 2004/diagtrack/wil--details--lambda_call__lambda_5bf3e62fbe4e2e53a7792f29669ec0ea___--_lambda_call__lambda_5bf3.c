/*
 * XREFs of wil::details::lambda_call__lambda_5bf3e62fbe4e2e53a7792f29669ec0ea___::_lambda_call__lambda_5bf3e62fbe4e2e53a7792f29669ec0ea___ @ 0x1801BD344
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsTraceRunning_::_1_::dtor$0 @ 0x1802BDBF5 (_Microsoft--Diagnostics--UtcApiManager--IsTraceRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator() @ 0x1801BDD54 (_lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_5bf3e62fbe4e2e53a7792f29669ec0ea___::_lambda_call__lambda_5bf3e62fbe4e2e53a7792f29669ec0ea___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_5bf3e62fbe4e2e53a7792f29669ec0ea_::operator()();
  }
  return result;
}
