/*
 * XREFs of wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___ @ 0x18001EFE4
 * Callers:
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180214158 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::dtor$0 @ 0x180214640 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptionsHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_8b5ec39033f3473dc89eb1ef9d551c80_::operator() @ 0x18001F8B4 (_lambda_8b5ec39033f3473dc89eb1ef9d551c80_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___::_lambda_call__lambda_8b5ec39033f3473dc89eb1ef9d551c80___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_8b5ec39033f3473dc89eb1ef9d551c80_::operator()();
  }
  return result;
}
