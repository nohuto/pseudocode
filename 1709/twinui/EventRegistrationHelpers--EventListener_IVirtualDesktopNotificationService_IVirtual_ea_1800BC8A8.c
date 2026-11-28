/*
 * XREFs of EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_1 @ 0x1800BC8A8
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BB828 (-RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIVirtualDesktopManagerInte.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0 @ 0x1800BC854 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800BC854.c)
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x1800BC9D0 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Register.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__IVirtualDesktopNotification_____ptr64_&___ptr64__0 @ 0x1800BCE98 (Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopNotificationForwarderHelpe_ea_1800BCE98.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef @ 0x1800BCFB4 (Microsoft--WRL--ComPtr__anonymous_namespace_--ObservableObjectArrayEventRegistration_--InternalA.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0 @ 0x1800BCFD4 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespa_ea_1800BCFD4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_1(
        IVirtualDesktopNotification **pSource,
        IVirtualDesktopNotificationService *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *Register)(EventRegistrationHelpers::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification> *, IVirtualDesktopNotificationService *); // rax
  int v7; // eax
  IVirtualDesktopNotificationService_vtbl *ptr; // rbx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> > spRegistration; // [rsp+30h] [rbp+8h] BYREF
  VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *v14; // [rsp+40h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0((__int64)pSource);
  spRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0();
  v4 = Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__IVirtualDesktopNotification_____ptr64_____ptr64__0(
         &spRegistration.ptr_,
         pSource);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = v4;
    v11 = 60;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v11, "Shell\\inc\\EventRegistrationHelpers.h", v10);
    goto LABEL_8;
  }
  Register = spRegistration.ptr_->Register;
  if ( (char *)Register == (char *)anonymous_namespace_::VirtualDesktopNotificationRegistration::Register )
    v7 = anonymous_namespace_::VirtualDesktopNotificationRegistration::Register((IVirtualDesktopNotificationService *)spRegistration.ptr_);
  else
    v7 = Register(spRegistration.ptr_, a2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v10 = v7;
    v11 = 61;
    goto LABEL_12;
  }
  ptr = (IVirtualDesktopNotificationService_vtbl *)spRegistration.ptr_;
  if ( pSource[1] != spRegistration.ptr_ )
  {
    v14 = spRegistration.ptr_;
    Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef(&v14);
    v14 = (VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *)pSource[1];
    pSource[1] = (IVirtualDesktopNotification *)ptr;
    Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0();
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0();
  return v5;
}
