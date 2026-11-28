/*
 * XREFs of ?Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z @ 0x1802ED900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::Unregister(
        AllUpViewVirtualDesktopNotificationServiceProxy *this,
        unsigned int cookie)
{
  return CGITRegistrationList::Unregister(&this->m_eventListeners, cookie);
}
