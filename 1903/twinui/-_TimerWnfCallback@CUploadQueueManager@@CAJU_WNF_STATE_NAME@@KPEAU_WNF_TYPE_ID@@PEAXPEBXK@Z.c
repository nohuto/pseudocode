/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801C9E90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801C8E24 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801C8F9C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_TimerWnfCallback(
        _WNF_STATE_NAME __formal,
        unsigned int wnfChangeStamp,
        _WNF_TYPE_ID *a3,
        CUploadQueueManager *pvCallbackContext)
{
  const _GUID *v5; // r8

  if ( wnfChangeStamp && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_RetryTimerCallback, v5);
    CUploadQueueManager::_ClearTimer(pvCallbackContext, 0);
    if ( CUploadQueueManager::_CanUploadNow(pvCallbackContext) )
      CUploadQueueManager::_FlushAndUploadErrors(pvCallbackContext);
    CoUninitialize();
  }
  return 0LL;
}
