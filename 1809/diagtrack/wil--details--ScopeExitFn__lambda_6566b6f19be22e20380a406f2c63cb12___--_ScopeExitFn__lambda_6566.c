/*
 * XREFs of wil::details::ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___::_ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___ @ 0x180141CB8
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$3 @ 0x180145150 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x180141F38 (_lambda_6566b6f19be22e20380a406f2c63cb12_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___::_ScopeExitFn__lambda_6566b6f19be22e20380a406f2c63cb12___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_6566b6f19be22e20380a406f2c63cb12_::operator()();
  }
  return result;
}
