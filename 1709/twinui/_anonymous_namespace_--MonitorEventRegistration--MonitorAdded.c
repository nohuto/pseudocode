/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::MonitorAdded @ 0x1802F13C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::MonitorAdded(IImmersiveMonitor *pMonitor)
{
  IImmersiveMonitor_vtbl *v1; // rcx

  v1 = pMonitor[2].__vftable;
  if ( v1 )
    (*((void (__fastcall **)(IImmersiveMonitor_vtbl *))v1->QueryInterface + 3))(v1);
  return 0LL;
}
