/*
 * XREFs of wil::details::ScopeExitFn__lambda_90f47e5f3e21df9f00b64685dcbee9bb___::_ScopeExitFn__lambda_90f47e5f3e21df9f00b64685dcbee9bb___ @ 0x18013DE94
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$0 @ 0x18013EA7B (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_90f47e5f3e21df9f00b64685dcbee9bb_::operator() @ 0x18013DEF4 (_lambda_90f47e5f3e21df9f00b64685dcbee9bb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_90f47e5f3e21df9f00b64685dcbee9bb___::_ScopeExitFn__lambda_90f47e5f3e21df9f00b64685dcbee9bb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_90f47e5f3e21df9f00b64685dcbee9bb_::operator()();
  }
  return result;
}
