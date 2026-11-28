/*
 * XREFs of __delayLoadHelper2 @ 0x1801E80F0
 * Callers:
 *     __tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll @ 0x18000CBCC (__tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x18000CDB8 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll @ 0x18000CEAA (__tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_3_dll @ 0x18000CF59 (__tailMerge_ext_ms_win_wer_reporting_l1_1_3_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x18000D008 (__tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x18000D0A5 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll @ 0x18000D250 (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll @ 0x18000D2DB (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_3_dll @ 0x18000D378 (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_3_dll.c)
 *     __tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll @ 0x18000D47C (__tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appcompat_aepic_l1_1_0_dll @ 0x18000D507 (__tailMerge_ext_ms_win_appcompat_aepic_l1_1_0_dll.c)
 *     __tailMerge_api_ms_win_containers_cmclient_l1_1_0_dll @ 0x18000D5FA (__tailMerge_api_ms_win_containers_cmclient_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll @ 0x180012394 (__tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll @ 0x180012590 (__tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(
           &_ImageBase,
           a1,
           _pfnDefaultDliFailureHook2,
           DelayLoadFailureHook,
           a2,
           _ResolveDelayLoadedAPIFlags);
}
