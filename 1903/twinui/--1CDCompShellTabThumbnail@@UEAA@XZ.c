/*
 * XREFs of ??1CDCompShellTabThumbnail@@UEAA@XZ @ 0x1801EB1A4
 * Callers:
 *     ??_GCDCompShellTabThumbnail@@UEAAPEAXI@Z @ 0x1801EB5E0 (--_GCDCompShellTabThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompShellTabThumbnail::~CDCompShellTabThumbnail(CDCompShellTabThumbnail *this)
{
  Windows::Internal::ComposableShell::Tabs::ITabThumbnail *ptr; // rcx
  Windows::UI::Composition::ICompositor *v3; // rcx
  Windows::Internal::ComposableShell::Tabs::IShellTab *v4; // rcx

  ptr = this->m_thumbnail.ptr_;
  if ( ptr )
  {
    this->m_thumbnail.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_d2dDevice);
  v3 = this->m_compositor.ptr_;
  if ( v3 )
  {
    this->m_compositor.ptr_ = 0LL;
    v3->Release(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_controller);
  v4 = this->m_tab.ptr_;
  if ( v4 )
  {
    this->m_tab.ptr_ = 0LL;
    v4->Release(v4);
  }
  this->refcount_ = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
