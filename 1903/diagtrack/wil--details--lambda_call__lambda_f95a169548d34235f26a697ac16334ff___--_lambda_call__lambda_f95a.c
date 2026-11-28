/*
 * XREFs of wil::details::lambda_call__lambda_f95a169548d34235f26a697ac16334ff___::_lambda_call__lambda_f95a169548d34235f26a697ac16334ff___ @ 0x18001F124
 * Callers:
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180215BF0 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$0 @ 0x180215F59 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f95a169548d34235f26a697ac16334ff_::operator() @ 0x18001FC88 (_lambda_f95a169548d34235f26a697ac16334ff_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f95a169548d34235f26a697ac16334ff___::_lambda_call__lambda_f95a169548d34235f26a697ac16334ff___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_f95a169548d34235f26a697ac16334ff_::operator()();
  }
  return result;
}
