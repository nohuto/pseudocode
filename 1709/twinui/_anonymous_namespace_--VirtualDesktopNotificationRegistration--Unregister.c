/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x1800BC970
 * Callers:
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister @ 0x1800BC750 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800BC750.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0 @ 0x1800BC854 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800BC854.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FF0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCA40 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister(__int64 a1)
{
  CVirtualDesktopNotifications *v2; // rcx
  __int64 v3; // rdx
  HRESULT (__fastcall *Unregister)(IVirtualDesktopNotificationService *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(CVirtualDesktopNotifications **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    Unregister = v2->Unregister;
    if ( (char *)Unregister == (char *)CVirtualDesktopNotifications::Unregister )
      CVirtualDesktopNotifications::Unregister(v2, v3);
    else
      Unregister(v2, v3);
    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
