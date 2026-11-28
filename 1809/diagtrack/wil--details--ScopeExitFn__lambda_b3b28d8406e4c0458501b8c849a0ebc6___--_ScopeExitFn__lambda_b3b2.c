/*
 * XREFs of wil::details::ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___::_ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___ @ 0x180026908
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem@123@@Z @ 0x1802089C0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertEventRecordWorkItem.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$2 @ 0x180208D1F (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_b3b28d8406e4c0458501b8c849a0ebc6_::operator() @ 0x1800270A4 (_lambda_b3b28d8406e4c0458501b8c849a0ebc6_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___::_ScopeExitFn__lambda_b3b28d8406e4c0458501b8c849a0ebc6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_b3b28d8406e4c0458501b8c849a0ebc6_::operator()();
  }
  return result;
}
