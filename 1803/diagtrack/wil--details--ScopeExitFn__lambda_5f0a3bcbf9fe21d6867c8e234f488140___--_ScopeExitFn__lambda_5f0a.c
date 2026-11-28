/*
 * XREFs of wil::details::ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___::_ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___ @ 0x1800170B0
 * Callers:
 *     _Microsoft::Diagnostics::SnapTraceActionDef::Execute_::_1_::dtor$2 @ 0x180017676 (_Microsoft--Diagnostics--SnapTraceActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator() @ 0x1800170C8 (_lambda_5f0a3bcbf9fe21d6867c8e234f488140_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___::_ScopeExitFn__lambda_5f0a3bcbf9fe21d6867c8e234f488140___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_5f0a3bcbf9fe21d6867c8e234f488140_::operator()();
  }
  return result;
}
