/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopDestroyBegin @ 0x1802F3190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::VirtualDesktopDestroyBegin(
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback,
        __int64 a3)
{
  return anonymous_namespace_::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification_IVirtualDesktop_____ptr64_IVirtualDesktop_____ptr64_(
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *))pDesktopDestroyed,
           (IVirtualDesktop *) IImmersiveWindowMessageService::`vcall'{32,{flat}},
           pDesktopFallback,
           a3);
}
