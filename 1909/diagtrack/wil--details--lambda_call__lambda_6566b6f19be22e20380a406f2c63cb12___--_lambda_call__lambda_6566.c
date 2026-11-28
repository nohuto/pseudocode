/*
 * XREFs of wil::details::lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___::_lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___ @ 0x180141044
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$3 @ 0x180144B9A (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x180141350 (_lambda_6566b6f19be22e20380a406f2c63cb12_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___::_lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___(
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
