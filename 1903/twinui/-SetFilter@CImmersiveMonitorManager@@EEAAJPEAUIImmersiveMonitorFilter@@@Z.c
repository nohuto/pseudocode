/*
 * XREFs of ?SetFilter@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorFilter@@@Z @ 0x1802D90D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::SetFilter(
        CImmersiveMonitorManager *this,
        IImmersiveMonitorFilter *pFilter)
{
  IImmersiveMonitorFilter *OwningThread; // rcx

  AcquireSRWLockExclusive(&g_MMLock);
  OwningThread = (IImmersiveMonitorFilter *)this->_cs.OwningThread;
  if ( OwningThread != pFilter )
  {
    if ( pFilter )
    {
      pFilter->AddRef(pFilter);
      OwningThread = (IImmersiveMonitorFilter *)this->_cs.OwningThread;
    }
    this->_cs.OwningThread = pFilter;
    if ( OwningThread )
      OwningThread->Release(OwningThread);
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  return 0LL;
}
