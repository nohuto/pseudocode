/*
 * XREFs of ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180199EC8
 * Callers:
 *     ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x18019A348 (--_GCompactOverlayPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112628 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18019A0B4 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18019F858 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x18019F8C8 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  IWindowingEnvironmentManager *ptr; // rcx
  std::_List_node<ViewHWNDPair,void *> *Myhead; // rax
  std::_List_node<ViewHWNDPair,void *> *Next; // rsi
  std::_List_node<ViewHWNDPair,void *> *v5; // rbx
  IWindowSizeConversionLogicalClientToWindow *v6; // rcx
  ICompactOverlayManager *v7; // rcx

  ptr = this->m_windowingEnvironmentManager.ptr_;
  if ( ptr )
  {
    this->m_windowingEnvironmentManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&this->m_enterViewActivity);
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *)&this->m_sizeConstraints);
  operator delete(this->m_sizeConstraints._Myhead);
  std::list<ViewSizePair>::clear(&this->m_sizeHints);
  operator delete(this->m_sizeHints._Myhead);
  Myhead = this->m_compactOverlayWindows._Myhead;
  Next = Myhead->_Next;
  Myhead->_Next = Myhead;
  this->m_compactOverlayWindows._Myhead->_Prev = this->m_compactOverlayWindows._Myhead;
  this->m_compactOverlayWindows._Mysize = 0LL;
  if ( Next != this->m_compactOverlayWindows._Myhead )
  {
    do
    {
      v5 = Next->_Next;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&Next->_Myval);
      operator delete(Next);
      Next = v5;
    }
    while ( v5 != this->m_compactOverlayWindows._Myhead );
  }
  operator delete(this->m_compactOverlayWindows._Myhead);
  v6 = this->m_windowSizeConverter.ptr_;
  if ( v6 )
  {
    this->m_windowSizeConverter.ptr_ = 0LL;
    v6->Release(v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellPositionerManager);
  v7 = this->m_compactOverlayManager.ptr_;
  if ( v7 )
  {
    this->m_compactOverlayManager.ptr_ = 0LL;
    v7->Release(v7);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
