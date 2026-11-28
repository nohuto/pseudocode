/*
 * XREFs of wil::details::ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___::_ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___ @ 0x1800C8970
 * Callers:
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_1_::dtor$2 @ 0x1800C9880 (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_11c10a725a039d694246792925cf5b29_::operator() @ 0x1800C8988 (_lambda_11c10a725a039d694246792925cf5b29_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___::_ScopeExitFn__lambda_11c10a725a039d694246792925cf5b29___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_11c10a725a039d694246792925cf5b29_::operator()();
  }
  return result;
}
