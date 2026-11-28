/*
 * XREFs of wil::details::ScopeExitFn__lambda_c8a755bd1367d54d686d4393f239f06a___::_ScopeExitFn__lambda_c8a755bd1367d54d686d4393f239f06a___ @ 0x1801AB058
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory_::_1_::dtor$0 @ 0x1801B3C15 (_Microsoft--Diagnostics--EventTranscriptManager--TruncateHistory_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c8a755bd1367d54d686d4393f239f06a_::operator() @ 0x1801ABBD8 (_lambda_c8a755bd1367d54d686d4393f239f06a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c8a755bd1367d54d686d4393f239f06a___::_ScopeExitFn__lambda_c8a755bd1367d54d686d4393f239f06a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c8a755bd1367d54d686d4393f239f06a_::operator()();
  }
  return result;
}
