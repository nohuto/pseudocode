/*
 * XREFs of ?MultitaskingViewDismissed@CompactOverlayManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800E3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z @ 0x1800E4030 (-SetCloak@CompactOverlayPositioner@@UEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayManager::MultitaskingViewDismissed(
        CompactOverlayManager *this,
        MULTITASKING_VIEW_TYPES __formal)
{
  HRESULT v3; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v4; // rcx
  HRESULT (__fastcall *v5)(CompactOverlayPositioner *, int); // rax
  int v6; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 120));
  if ( v3 < 0 )
  {
    v8 = 621;
  }
  else
  {
    v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ICompactOverlayManager,IImmersiveMonitorNotification,IApplicationViewChangeListener,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
    v5 = (HRESULT (__fastcall *)(CompactOverlayPositioner *, int))*((_QWORD *)v4->QueryInterface + 20);
    if ( v5 == CompactOverlayPositioner::SetCloak )
      v6 = CompactOverlayPositioner::SetCloak((CompactOverlayPositioner *)v4, 0);
    else
      v6 = v5((CompactOverlayPositioner *)v4, 0);
    v3 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v8 = 622;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v3);
  return (unsigned int)v3;
}
