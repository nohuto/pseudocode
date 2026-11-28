/*
 * XREFs of ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F190
 * Callers:
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(char *p, void *pData)
{
  bool v2; // zf

  v2 = p[33] == 0;
  *(_QWORD *)(p + 36) = 0LL;
  p[32] = v2;
  return 1LL;
}
