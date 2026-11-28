/*
 * XREFs of wil::details::ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___::_ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___ @ 0x1800DBFD4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning_::_1_::dtor$0 @ 0x1800E46C8 (_Microsoft--Diagnostics--UtcApiManager--IsEscalationRunning_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_::operator() @ 0x1800DCA54 (_lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___::_ScopeExitFn__lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_d25ea5dbc5f6f8b3fb855885a45bb6f8_::operator()();
  }
  return result;
}
