/*
 * XREFs of ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180074C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetImmersiveProxyMonitor(
        CImmersiveMonitorManager *this,
        IImmersiveMonitor **ppMonitor)
{
  __int64 (__fastcall ****Ptr)(_QWORD, GUID *, IImmersiveMonitor **); // rcx
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IImmersiveMonitor **); // rcx

  Ptr = (__int64 (__fastcall ****)(_QWORD, GUID *, IImmersiveMonitor **))this->_displayChangeListeners._lock.Ptr;
  result = 2147943568LL;
  if ( Ptr )
  {
    v4 = *Ptr;
    if ( v4 )
      return (**v4)(v4, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, ppMonitor);
  }
  return result;
}
