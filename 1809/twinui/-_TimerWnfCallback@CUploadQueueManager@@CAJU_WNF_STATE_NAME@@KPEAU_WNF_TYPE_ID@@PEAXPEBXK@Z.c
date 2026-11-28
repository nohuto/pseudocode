/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801AA680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801A95F4 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801A976C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801A9950 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_TimerWnfCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, RTL_SRWLOCK *a4)
{
  __int64 v5; // r8

  if ( a2 && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_RetryTimerCallback, v5);
    CUploadQueueManager::_ClearTimer(a4, 0);
    if ( CUploadQueueManager::_CanUploadNow(a4) )
      CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)a4);
    CoUninitialize();
  }
  return 0LL;
}
