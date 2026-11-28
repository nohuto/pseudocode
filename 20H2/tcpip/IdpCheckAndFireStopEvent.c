/*
 * XREFs of IdpCheckAndFireStopEvent @ 0x1C0256C74
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C02569E0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0256AE0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpAcquireSpinLock @ 0x1C0129BEC (WfpAcquireSpinLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C0255624 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0255F5C (IdpQosDeleteAllFlows.c)
 */

void __fastcall IdpCheckAndFireStopEvent(int a1)
{
  int v2; // edi
  _DWORD *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  if ( a1 == 1 )
    --gIdpNumV6Filters;
  else
    --gIdpNumV4Filters;
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
    v2 = 1;
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    IdpDeleteAllStateEntries();
    IdpQosDeleteAllFlows();
    memset(&gIdpStats, 0, 0x90uLL);
    EtwWrite(gIdpOpEventHandle, &WFP_IPSEC_DOSP_DISABLE_EVENT, 0LL, 0, 0LL);
  }
}
