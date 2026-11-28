/*
 * XREFs of ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1802D64B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x1802D6EBC (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<ImmersiveMonitorInfo>(ImmersiveMonitorInfo *p, void *pData)
{
  if ( p )
    ImmersiveMonitorInfo::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
