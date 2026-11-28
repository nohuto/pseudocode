/*
 * XREFs of ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x1802EEF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7714 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_1 @ 0x1802ED8C8 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1802ED8C8.c)
 *     ?_DestroyFrames@CAllUpViewHost@@AEAAXXZ @ 0x1802EE4F0 (-_DestroyFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ?_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x1802EEEF4 (-_UnregisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1803F3838 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 */

void __fastcall CAllUpViewHost::v_DismissView(CAllUpViewHost *this)
{
  IMultitaskingViewController *ptr; // rcx
  ISwitchItemFilteredCollection *v3; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_1((__int64)&this->_virtualDesktopEvents);
  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister((EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration> *)&this->_tabletModeEvents);
  ptr = this->_spController.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(&this->_spController);
  }
  CAllUpViewHost::_DestroyFrames(this);
  v3 = this->_spFilteredItems.ptr_;
  if ( v3 )
  {
    v3->Destroy(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFilteredItems);
  }
  v4 = CAllUpViewHost::_UnregisterForBackEvents(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x125u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v4);
}
