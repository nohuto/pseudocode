/*
 * XREFs of wil::details::ScopeExitFn__lambda_3f6174602b0f934e71e589d310939db6___::_ScopeExitFn__lambda_3f6174602b0f934e71e589d310939db6___ @ 0x1800F0280
 * Callers:
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_1_::dtor$1 @ 0x1800F1262 (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_3f6174602b0f934e71e589d310939db6_::operator() @ 0x1800F02A0 (_lambda_3f6174602b0f934e71e589d310939db6_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_3f6174602b0f934e71e589d310939db6___::_ScopeExitFn__lambda_3f6174602b0f934e71e589d310939db6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3f6174602b0f934e71e589d310939db6_::operator()();
  }
  return result;
}
