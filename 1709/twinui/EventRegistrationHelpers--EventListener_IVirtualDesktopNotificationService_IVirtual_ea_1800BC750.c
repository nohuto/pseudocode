/*
 * XREFs of EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister @ 0x1800BC750
 * Callers:
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800BC290 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_0 @ 0x1800BC790 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800BC790.c)
 * Callees:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x1800BC970 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Unregister.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease @ 0x1800BCF78 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_--VirtualD.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister(
        __int64 a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 88LL);
    if ( (char *)v2 == (char *)anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister )
      anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister();
    else
      v2();
    Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease();
  }
}
