/*
 * XREFs of ?Exec@SqlConnection@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18025C628
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014C038 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x18025B474 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C064 (-DoTrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260560 (-PrePopulateProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180260728 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180264444 (-SetNewStoreConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18001FCF0 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::Exec(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  __int64 result; // rax
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = &qword_180383C90;
  v3 = *a2;
  if ( (unsigned __int64)qword_180383CA8 >= 0x10 )
    v2 = (__int64 *)qword_180383C90;
  v4 = *a1;
  v7[0] = (__int64)v2;
  v7[1] = qword_180383CA0;
  v5 = sqlite3_exec(v4, v3, 0LL, 0LL, 0LL);
  result = Microsoft::Diagnostics::VerifySqlCall(v5, v7);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      629LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result);
    __debugbreak();
  }
  return result;
}
