/*
 * XREFs of wil::details::ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___::_ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___ @ 0x18002265C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x18012DFA5 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator() @ 0x18002267C (_lambda_d04b96802adac8bf96e3a04e1af2a9ce_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___::_ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator()();
  }
  return result;
}
