/*
 * XREFs of wil::details::ScopeExitFn__lambda_7c997cf066fb83721d3db34918217a3f___::_ScopeExitFn__lambda_7c997cf066fb83721d3db34918217a3f___ @ 0x1801AAF48
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats_::_1_::dtor$1 @ 0x1801AF412 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptStats_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_7c997cf066fb83721d3db34918217a3f_::operator() @ 0x1801AB98C (_lambda_7c997cf066fb83721d3db34918217a3f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7c997cf066fb83721d3db34918217a3f___::_ScopeExitFn__lambda_7c997cf066fb83721d3db34918217a3f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7c997cf066fb83721d3db34918217a3f_::operator()();
  }
  return result;
}
