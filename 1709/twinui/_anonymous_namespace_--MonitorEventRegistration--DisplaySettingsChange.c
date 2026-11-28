/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::DisplaySettingsChange @ 0x1802EC090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::DisplaySettingsChange(
        IImmersiveMonitor *pMonitor,
        __int64 changeFlags)
{
  IImmersiveMonitor_vtbl *v2; // rcx

  v2 = pMonitor[2].__vftable;
  if ( v2 )
    (*((void (__fastcall **)(IImmersiveMonitor_vtbl *, __int64))v2->QueryInterface + 4))(v2, changeFlags);
  return 0LL;
}
