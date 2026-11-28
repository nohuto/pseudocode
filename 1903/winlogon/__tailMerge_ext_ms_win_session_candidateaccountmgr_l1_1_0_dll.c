/*
 * XREFs of __tailMerge_ext_ms_win_session_candidateaccountmgr_l1_1_0_dll @ 0x140037C5C
 * Callers:
 *     __imp_load_CamRefreshCandidateUser @ 0x140037C50 (__imp_load_CamRefreshCandidateUser.c)
 *     __imp_load_CamConnectCandidateUser @ 0x140037CDB (__imp_load_CamConnectCandidateUser.c)
 *     __imp_load_CamCleanupDisardedCandidateAccounts @ 0x140037CED (__imp_load_CamCleanupDisardedCandidateAccounts.c)
 *     __imp_load_CamIsCandidateUser @ 0x140037CFF (__imp_load_CamIsCandidateUser.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002F0F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_candidateaccountmgr_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_candidateaccountmgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
