/*
 * XREFs of wil::details::ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___::_ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___ @ 0x180026828
 * Callers:
 *     ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x180208494 (-DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU-$pair@V-$bas.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::dtor$0 @ 0x180208814 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptionsHelper_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5e0b31da89cffcf0379c19141631ce54_::operator() @ 0x180026D38 (_lambda_5e0b31da89cffcf0379c19141631ce54_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___::_ScopeExitFn__lambda_5e0b31da89cffcf0379c19141631ce54___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_5e0b31da89cffcf0379c19141631ce54_::operator()();
  }
  return result;
}
