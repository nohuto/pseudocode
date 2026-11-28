/*
 * XREFs of ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180444A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x1804443F4 (--$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNot.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::VirtualDesktopCreated(
        VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *this,
        IVirtualDesktop *pDesktop)
{
  HRESULT (__fastcall *v3)(IVirtualDesktopNotification *, IVirtualDesktop *); // rdx
  Microsoft::WRL::ComPtr<IVirtualDesktop> pMethod; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> *p_pMethod; // [rsp+48h] [rbp+10h]

  p_pMethod = &pMethod;
  pMethod.ptr_ = pDesktop;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMethod);
  return CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(
           (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)((char *)this - 8),
           v3,
           (Microsoft::WRL::ComPtr<IVirtualDesktop>)&pMethod);
}
