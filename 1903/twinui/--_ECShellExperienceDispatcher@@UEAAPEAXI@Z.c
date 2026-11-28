/*
 * XREFs of ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180112C1C
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z @ 0x1800C7B80 (--_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ @ 0x180033B7C (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x180033BB0 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAXXZ @ 0x180033BE4 (-_Tidy@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@IEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112674 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveS.c)
 */

CShellExperienceDispatcher *__fastcall CShellExperienceDispatcher::`vector deleting destructor'(
        CShellExperienceDispatcher *this,
        char a2)
{
  _TP_TIMER *m_ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx

  m_ptr = this->_queuedEventWatchdogTpTimer.m_ptr;
  if ( m_ptr )
    CloseThreadpoolTimer(m_ptr);
  ptr = this->_viewEventDispatcher.ptr_;
  if ( ptr )
  {
    this->_viewEventDispatcher.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  std::vector<PendingQueuedEvent>::_Tidy(&this->_pendingQueuedEvents);
  std::vector<ShellExperienceView>::_Tidy(&this->_views);
  std::vector<ShellExperienceListener>::_Tidy(&this->_listeners);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
