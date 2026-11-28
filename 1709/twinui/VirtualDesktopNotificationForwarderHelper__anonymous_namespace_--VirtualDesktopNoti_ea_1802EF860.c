/*
 * XREFs of VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::CurrentVirtualDesktopChanged @ 0x1802EF860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::CurrentVirtualDesktopChanged(
        IVirtualDesktop *pDesktopOld,
        IVirtualDesktop *pDesktopNew,
        __int64 a3)
{
  return anonymous_namespace_::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification_IVirtualDesktop_____ptr64_IVirtualDesktop_____ptr64_(
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *))pDesktopOld,
           (IVirtualDesktop *) IVirtualDesktopNotification::`vcall'{64,{flat}},
           pDesktopNew,
           a3);
}
