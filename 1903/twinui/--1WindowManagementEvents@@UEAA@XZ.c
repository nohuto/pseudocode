/*
 * XREFs of ??1WindowManagementEvents@@UEAA@XZ @ 0x1803FC81C
 * Callers:
 *     ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x1803FC93C (--_GWindowManagementEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180112628 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 */

void __fastcall WindowManagementEvents::~WindowManagementEvents(WindowManagementEvents *this)
{
  IWindowManagementWindowGroupingEvents *ptr; // rcx
  IWindowManagementChannelSeverEvents *v3; // rcx
  IWindowManagementInputUsageEvents *v4; // rcx
  IWindowManagementJointResizeEvents *v5; // rcx
  IWindowManagementShowMoveSizeEvents *v6; // rcx
  IWindowManagementConstraintsEvents *v7; // rcx
  IWindowManagementArrangementEvents *v8; // rcx

  ptr = this->m_windowGroupingEvents.ptr_;
  if ( ptr )
  {
    this->m_windowGroupingEvents.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_channelSeverEvents.ptr_;
  if ( v3 )
  {
    this->m_channelSeverEvents.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->m_inputUsageEvents.ptr_;
  if ( v4 )
  {
    this->m_inputUsageEvents.ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->m_jointResizeEvents.ptr_;
  if ( v5 )
  {
    this->m_jointResizeEvents.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->m_showMoveSizeEvents.ptr_;
  if ( v6 )
  {
    this->m_showMoveSizeEvents.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->m_constraintsEvents.ptr_;
  if ( v7 )
  {
    this->m_constraintsEvents.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->m_arrangementEvents.ptr_;
  if ( v8 )
  {
    this->m_arrangementEvents.ptr_ = 0LL;
    v8->Release(v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
