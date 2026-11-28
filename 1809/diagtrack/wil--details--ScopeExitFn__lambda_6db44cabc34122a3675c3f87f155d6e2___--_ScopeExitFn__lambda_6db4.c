/*
 * XREFs of wil::details::ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___::_ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___ @ 0x1800CE61C
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x1800CF94D (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6db44cabc34122a3675c3f87f155d6e2_::operator() @ 0x1800CEA14 (_lambda_6db44cabc34122a3675c3f87f155d6e2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___::_ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_6db44cabc34122a3675c3f87f155d6e2_::operator()();
  }
  return result;
}
