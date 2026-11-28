/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopCreated @ 0x1802ED9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180104360 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopCreated(
        IVirtualDesktop *pDesktop,
        IObservableObjectArray *a2,
        IObservableItem *a3)
{
  IVirtualDesktop_vtbl *v3; // rcx

  v3 = pDesktop[2].__vftable;
  if ( v3 )
     IVirtualDesktopNotification::`vcall'{24,{flat}}((IObservableObjectArrayChanged *)v3, a2, a3);
  return 0LL;
}
