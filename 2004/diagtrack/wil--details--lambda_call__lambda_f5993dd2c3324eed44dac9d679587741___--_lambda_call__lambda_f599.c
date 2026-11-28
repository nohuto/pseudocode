/*
 * XREFs of wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___ @ 0x1802570CC
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800EF0E8 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTags_::_1_::dtor$1 @ 0x1802B2901 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddEventTags_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180262CCC (-Rollback@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___::_lambda_call__lambda_f5993dd2c3324eed44dac9d679587741___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Rollback(*(Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x768,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
