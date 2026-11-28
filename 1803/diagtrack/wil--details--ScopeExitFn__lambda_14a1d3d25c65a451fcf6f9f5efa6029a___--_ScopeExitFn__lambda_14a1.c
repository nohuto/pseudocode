/*
 * XREFs of wil::details::ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___::_ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___ @ 0x180109F2C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$1 @ 0x18010B3DB (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_14a1d3d25c65a451fcf6f9f5efa6029a_::operator() @ 0x18010A0E8 (_lambda_14a1d3d25c65a451fcf6f9f5efa6029a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___::_ScopeExitFn__lambda_14a1d3d25c65a451fcf6f9f5efa6029a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_14a1d3d25c65a451fcf6f9f5efa6029a_::operator()();
  }
  return result;
}
