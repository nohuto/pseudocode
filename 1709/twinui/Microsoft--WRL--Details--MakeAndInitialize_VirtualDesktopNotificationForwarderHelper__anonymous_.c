/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__IVirtualDesktopNotification_____ptr64_&___ptr64_ @ 0x1800BCE0C
 * Callers:
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register @ 0x1800BC684 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotifi.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_0 @ 0x1800BC790 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800BC790.c)
 * Callees:
 *     ??0?$EventRegistration@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@@EventRegistrationHelpers@@QEAA@XZ @ 0x1800BCF24 (--0-$EventRegistration@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@@Event.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease @ 0x1800BCF78 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_--VirtualD.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef @ 0x1800BCFB4 (Microsoft--WRL--ComPtr__anonymous_namespace_--ObservableObjectArrayEventRegistration_--InternalA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__IVirtualDesktopNotification_____ptr64_____ptr64_(
        VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> **result,
        IVirtualDesktopNotification **<args_0>)
{
  unsigned int v2; // edi
  EventRegistrationHelpers::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification> *v5; // rax
  VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *v6; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> > object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (EventRegistrationHelpers::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification> *)operator new(0x28uLL, &std::nothrow);
  v6 = (VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *)v5;
  if ( v5 )
  {
    EventRegistrationHelpers::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification>::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification>(v5);
    object.ptr_ = v6;
    v6->__vftable = (EventRegistrationHelpers::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification>_vtbl *)VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration_::_vftable_;
    v6->_pHandler = *<args_0>;
    Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef(&object);
    *result = v6;
    Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease();
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
