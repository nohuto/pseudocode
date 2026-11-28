/*
 * XREFs of ?IsPrimary@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802A81C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z @ 0x1802A8240 (-IsPrimaryNoLock@CImmersiveProxyMonitor@@EEAAJPEAH@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsPrimary(CImmersiveProxyMonitor *this, int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::IsPrimaryNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
