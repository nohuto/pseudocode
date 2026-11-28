/*
 * XREFs of ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800483A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(
        ImmersiveMonitorInfo *pMonitorInfo,
        void *__formal)
{
  bool v2; // zf

  v2 = !pMonitorInfo->_fConnected;
  *(_QWORD *)&pMonitorInfo->_mntNotify = 0LL;
  pMonitorInfo->_fReconciled = v2;
  return 1LL;
}
