/*
 * XREFs of wil::details::ScopeExitFn__lambda_647201914c4e44a4fa2bf20c56462f60___::_ScopeExitFn__lambda_647201914c4e44a4fa2bf20c56462f60___ @ 0x1801AAF18
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$1 @ 0x1801AF1FB (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_647201914c4e44a4fa2bf20c56462f60_::operator() @ 0x1801AB8A4 (_lambda_647201914c4e44a4fa2bf20c56462f60_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_647201914c4e44a4fa2bf20c56462f60___::_ScopeExitFn__lambda_647201914c4e44a4fa2bf20c56462f60___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_647201914c4e44a4fa2bf20c56462f60_::operator()();
  }
  return result;
}
