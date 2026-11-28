/*
 * XREFs of wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___ @ 0x18001F0C4
 * Callers:
 *     ?DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z @ 0x1802139A8 (-DoAddEventTagsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKK@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::dtor$0 @ 0x180213CA3 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTagsHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_df71f9e3787c36d6702f4e611c799437_::operator() @ 0x18001FB20 (_lambda_df71f9e3787c36d6702f4e611c799437_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___::_lambda_call__lambda_df71f9e3787c36d6702f4e611c799437___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_df71f9e3787c36d6702f4e611c799437_::operator()();
  }
  return result;
}
