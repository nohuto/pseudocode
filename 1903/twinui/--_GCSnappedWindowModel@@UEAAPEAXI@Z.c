/*
 * XREFs of ??_GCSnappedWindowModel@@UEAAPEAXI@Z @ 0x18009CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CSnappedWindowModel *__fastcall CSnappedWindowModel::`scalar deleting destructor'(CSnappedWindowModel *this, char a2)
{
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rcx
  IApplicationView *ptr; // rcx
  IApplicationViewCollection *v6; // rcx
  IImmersiveMonitorManager *v7; // rcx
  unsigned __int64 v9; // rdi

  parray = this->_rgSnappedWindows._parray;
  if ( parray )
  {
    v9 = 0LL;
    if ( this->_rgSnappedWindows._celem )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgSnappedWindows._parray[v9++]);
      while ( v9 < this->_rgSnappedWindows._celem );
      parray = this->_rgSnappedWindows._parray;
    }
    CoTaskMemFree(parray);
    this->_rgSnappedWindows._parray = 0LL;
  }
  this->_rgSnappedWindows._celem = 0LL;
  this->_rgSnappedWindows._celemCapacity = 0LL;
  ptr = this->_spSnapAppView.ptr_;
  if ( ptr )
  {
    this->_spSnapAppView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = this->_spViewCollection.ptr_;
  if ( v6 )
  {
    this->_spViewCollection.ptr_ = 0LL;
    v6->Release(v6);
  }
  v7 = this->_spMonManager.ptr_;
  if ( v7 )
  {
    this->_spMonManager.ptr_ = 0LL;
    v7->Release(v7);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
