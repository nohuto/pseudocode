/*
 * XREFs of EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register @ 0x1800BC684
 * Callers:
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800CF1B0 (-SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationServi.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Register @ 0x1800BC9D0 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Register.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__IVirtualDesktopNotification_____ptr64_&___ptr64_ @ 0x1800BCE0C (Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease @ 0x1800BCF78 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_--VirtualD.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef @ 0x1800BCFB4 (Microsoft--WRL--ComPtr__anonymous_namespace_--ObservableObjectArrayEventRegistration_--InternalA.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register(
        IVirtualDesktopNotification **pSource,
        IVirtualDesktopNotificationService *a2)
{
  IVirtualDesktopNotificationService *v2; // rdi
  IVirtualDesktopNotificationService_vtbl *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *Register)(EventRegistrationHelpers::EventRegistration<IVirtualDesktopNotificationService,IVirtualDesktopNotification> *, IVirtualDesktopNotificationService *); // rax
  int v9; // eax
  VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *ptr; // rbx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> > spRegistration; // [rsp+30h] [rbp+8h] BYREF
  VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *v16; // [rsp+40h] [rbp+18h] BYREF

  v2 = (IVirtualDesktopNotificationService *)(pSource + 1);
  v4 = (IVirtualDesktopNotificationService_vtbl *)pSource[1];
  if ( v4 )
  {
    (*((void (__fastcall **)(IVirtualDesktopNotificationService_vtbl *))v4->QueryInterface + 11))(v4);
    Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease();
  }
  spRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease();
  v6 = Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration__IVirtualDesktopNotification_____ptr64_____ptr64_(
         &spRegistration.ptr_,
         pSource);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = v6;
    v13 = 60;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v13, "Shell\\inc\\EventRegistrationHelpers.h", v12);
    goto LABEL_10;
  }
  Register = spRegistration.ptr_->Register;
  if ( (char *)Register == (char *)anonymous_namespace_::VirtualDesktopNotificationRegistration::Register )
    v9 = anonymous_namespace_::VirtualDesktopNotificationRegistration::Register((IVirtualDesktopNotificationService *)spRegistration.ptr_);
  else
    v9 = Register(spRegistration.ptr_, a2);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = v9;
    v13 = 61;
    goto LABEL_14;
  }
  ptr = spRegistration.ptr_;
  if ( v2->__vftable != (IVirtualDesktopNotificationService_vtbl *)spRegistration.ptr_ )
  {
    v16 = spRegistration.ptr_;
    Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef(&v16);
    v16 = (VirtualDesktopNotificationForwarderHelper<VirtualDesktopNotificationRegistration> *)v2->__vftable;
    v2->__vftable = (IVirtualDesktopNotificationService_vtbl *)ptr;
    Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease();
  }
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease();
  return v7;
}
