/*
 * XREFs of wil::details::ScopeExitFn__lambda_89040e224b3f08e8b0517954bfd9a01d___::_ScopeExitFn__lambda_89040e224b3f08e8b0517954bfd9a01d___ @ 0x1800FF3E0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x180100D0F (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_89040e224b3f08e8b0517954bfd9a01d_::operator() @ 0x1800FF40C (_lambda_89040e224b3f08e8b0517954bfd9a01d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_89040e224b3f08e8b0517954bfd9a01d___::_ScopeExitFn__lambda_89040e224b3f08e8b0517954bfd9a01d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_89040e224b3f08e8b0517954bfd9a01d_::operator()();
  }
  return result;
}
