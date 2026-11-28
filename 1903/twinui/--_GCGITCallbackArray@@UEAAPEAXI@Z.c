/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x18006C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(CGITCallbackArray *this, char a2)
{
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rcx
  unsigned __int64 i; // rdi
  IGITCookieObject *ptr; // rdx

  parray = this->_rgspCallbacks._parray;
  if ( parray )
  {
    for ( i = 0LL; i < this->_rgspCallbacks._celem; ++i )
    {
      parray = this->_rgspCallbacks._parray;
      ptr = parray[i].ptr_;
      if ( ptr )
      {
        parray[i].ptr_ = 0LL;
        ptr->Release(ptr);
        parray = this->_rgspCallbacks._parray;
      }
    }
    CoTaskMemFree(parray);
    this->_rgspCallbacks._parray = 0LL;
  }
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
