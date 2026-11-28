/*
 * XREFs of wil::details::ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___::_ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___ @ 0x1800B70EC
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x1800BCC2E (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_640dae1984804fbb1e203f9ae828b5b3_::operator() @ 0x1800B7854 (_lambda_640dae1984804fbb1e203f9ae828b5b3_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___::_ScopeExitFn__lambda_640dae1984804fbb1e203f9ae828b5b3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
  }
  return result;
}
