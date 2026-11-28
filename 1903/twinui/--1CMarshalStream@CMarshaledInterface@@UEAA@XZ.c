/*
 * XREFs of ??1CMarshalStream@CMarshaledInterface@@UEAA@XZ @ 0x180112774
 * Callers:
 *     ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x180112BE0 (--_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMarshaledInterface::CMarshalStream::~CMarshalStream(CMarshaledInterface::CMarshalStream *this)
{
  IStream *ptr; // rcx
  IStream *v3; // rcx
  IStream *v4; // rcx
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+40h] [rbp+8h] BYREF

  this->__vftable = (CMarshaledInterface::CMarshalStream_vtbl *)CMarshaledInterface::CMarshalStream::`vftable';
  if ( this->m_stream.ptr_ )
  {
    if ( this->m_marshalThreadId == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(this->m_stream.ptr_);
      ptr = this->m_stream.ptr_;
      if ( ptr )
      {
        this->m_stream.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    else
    {
      spUnknown.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnknown);
      v3 = this->m_stream.ptr_;
      this->m_stream.ptr_ = 0LL;
      CoGetInterfaceAndReleaseStream(v3, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)&spUnknown.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUnknown);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_agileRef);
  v4 = this->m_stream.ptr_;
  if ( v4 )
  {
    this->m_stream.ptr_ = 0LL;
    v4->Release(v4);
  }
  this->refcount_ = -1073741823;
}
