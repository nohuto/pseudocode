/*
 * XREFs of wil::details::lambda_call__lambda_43a99720a877b7aac95e68e942304b28___::_lambda_call__lambda_43a99720a877b7aac95e68e942304b28___ @ 0x1800291C0
 * Callers:
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802173DC (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::CacheGroupIds_::_1_::dtor$0 @ 0x180217846 (_Microsoft--Diagnostics--EventTranscriptManager--CacheGroupIds_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_43a99720a877b7aac95e68e942304b28_::operator() @ 0x1800297D0 (_lambda_43a99720a877b7aac95e68e942304b28_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_43a99720a877b7aac95e68e942304b28___::_lambda_call__lambda_43a99720a877b7aac95e68e942304b28___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_43a99720a877b7aac95e68e942304b28_::operator()();
  }
  return result;
}
