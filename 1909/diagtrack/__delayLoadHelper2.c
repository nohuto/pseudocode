/*
 * XREFs of __delayLoadHelper2 @ 0x1801E7E70
 * Callers:
 *     __tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll @ 0x18000CE24 (__tailMerge_ext_ms_win_xblauth_console_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll @ 0x18000D018 (__tailMerge_ext_ms_win_session_wtsapi32_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll @ 0x18000D10A (__tailMerge_ext_ms_win_wer_reporting_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_3_dll @ 0x18000D1B9 (__tailMerge_ext_ms_win_wer_reporting_l1_1_3_dll.c)
 *     __tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll @ 0x18000D268 (__tailMerge_ext_ms_win_wer_reporting_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x18000D305 (__tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll @ 0x18000D3B4 (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_1_dll.c)
 *     __tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll @ 0x18000D4FA (__tailMerge_ext_ms_win_devmgmt_policy_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll @ 0x18000D5EC (__tailMerge_ext_ms_win_shell32_shellfolders_l1_1_0_dll.c)
 *     __tailMerge_ext_ms_win_appcompat_aepic_l1_1_0_dll @ 0x18000D677 (__tailMerge_ext_ms_win_appcompat_aepic_l1_1_0_dll.c)
 *     __tailMerge_api_ms_win_containers_cmclient_l1_1_0_dll @ 0x18000D76A (__tailMerge_api_ms_win_containers_cmclient_l1_1_0_dll.c)
 *     __tailMerge_onesettingsclient_dll @ 0x18000D819 (__tailMerge_onesettingsclient_dll.c)
 *     __tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll @ 0x180012654 (__tailMerge_ext_ms_win_appmodel_state_ext_l1_2_0_dll.c)
 *     __tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll @ 0x180012864 (__tailMerge_ext_ms_win_edputil_policy_l1_1_0_dll.c)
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
