/*
 * XREFs of ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIApplicationView@@@Z @ 0x1802ED9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::ViewVirtualDesktopChanged(
        VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *this,
        IApplicationView *pView)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IApplicationView *>(
           (VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IApplicationView *))pView,
           (ISwitchItem *)pView);
}
