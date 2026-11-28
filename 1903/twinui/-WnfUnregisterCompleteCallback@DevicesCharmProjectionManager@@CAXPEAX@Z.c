/*
 * XREFs of ?WnfUnregisterCompleteCallback@DevicesCharmProjectionManager@@CAXPEAX@Z @ 0x180396930
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::WnfUnregisterCompleteCallback(void *pCallbackContext)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x36u, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)pCallbackContext + 16LL))(pCallbackContext);
}
