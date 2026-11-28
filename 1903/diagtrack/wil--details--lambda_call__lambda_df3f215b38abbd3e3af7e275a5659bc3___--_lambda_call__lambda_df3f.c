/*
 * XREFs of wil::details::lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___::_lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___ @ 0x18001F0A4
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x180216BF4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags_::_1_::dtor$2 @ 0x180216F97 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTags_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_df3f215b38abbd3e3af7e275a5659bc3_::operator() @ 0x18001FAC4 (_lambda_df3f215b38abbd3e3af7e275a5659bc3_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___::_lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_df3f215b38abbd3e3af7e275a5659bc3_::operator()();
  }
  return result;
}
