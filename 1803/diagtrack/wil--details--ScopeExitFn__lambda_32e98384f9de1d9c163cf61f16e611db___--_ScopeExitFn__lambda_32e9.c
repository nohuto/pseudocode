/*
 * XREFs of wil::details::ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___::_ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___ @ 0x1801AAE58
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::TrimStore_::_1_::dtor$0 @ 0x1801B3B0B (_Microsoft--Diagnostics--EventTranscriptManager--TrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_32e98384f9de1d9c163cf61f16e611db_::operator() @ 0x1801AB4C0 (_lambda_32e98384f9de1d9c163cf61f16e611db_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___::_ScopeExitFn__lambda_32e98384f9de1d9c163cf61f16e611db___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_32e98384f9de1d9c163cf61f16e611db_::operator()();
  }
  return result;
}
