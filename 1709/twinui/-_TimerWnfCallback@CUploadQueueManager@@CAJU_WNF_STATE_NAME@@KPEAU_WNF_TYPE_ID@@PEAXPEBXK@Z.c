/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18020CC30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x18020BCEC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x18020BE48 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_TimerWnfCallback(
        _WNF_STATE_NAME __formal,
        unsigned int wnfChangeStamp,
        _WNF_TYPE_ID *a3,
        CUploadQueueManager *pvCallbackContext)
{
  if ( wnfChangeStamp && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_RetryTimerCallback);
    CUploadQueueManager::_ClearTimer(pvCallbackContext, 0);
    if ( CUploadQueueManager::_CanUploadNow(pvCallbackContext) )
      CUploadQueueManager::_FlushAndUploadErrors(pvCallbackContext);
    CoUninitialize();
  }
  return 0LL;
}
