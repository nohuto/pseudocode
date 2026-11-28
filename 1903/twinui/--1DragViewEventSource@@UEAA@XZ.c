/*
 * XREFs of ??1DragViewEventSource@@UEAA@XZ @ 0x1801F1E1C
 * Callers:
 *     ??_GDragViewEventSource@@UEAAPEAXI@Z @ 0x1801F2510 (--_GDragViewEventSource@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall DragViewEventSource::~DragViewEventSource(DragViewEventSource *this)
{
  HSTRING__ *m_ptr; // rcx
  HSTRING__ *v3; // rcx
  IDragViewTracker *ptr; // rcx
  IDragViewEventHandler *v5; // rcx

  m_ptr = this->_acceptedFormatForTabs.m_ptr;
  if ( m_ptr )
    WindowsDeleteString(m_ptr);
  v3 = this->_acceptedFormatForViews.m_ptr;
  if ( v3 )
    WindowsDeleteString(v3);
  ptr = this->_spTracker.ptr_;
  if ( ptr )
  {
    this->_spTracker.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spHandler.ptr_;
  if ( v5 )
  {
    this->_spHandler.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
}
