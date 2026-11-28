/*
 * XREFs of ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042EAAC
 * Callers:
 *     ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z @ 0x18042E510 (-DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z.c)
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18042E580 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18042E6C0 (-GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18042E790 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z @ 0x18042E9B0 (-ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18042EA20 (-UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::_GetStdMarshaler(
        CWrlLightweightHandlerBase *this,
        IUnknown *ppv,
        void **riid)
{
  _RTL_SRWLOCK *p_srwlock; // rbp
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkIdentity; // r14
  IUnknown *ptr; // rbx
  HRESULT StdMarshal; // edi
  IUnknown *v9; // rbx
  DWORD v10; // eax
  Microsoft::WRL::ComPtr<IUnknown> spunkOuter; // [rsp+48h] [rbp+10h] BYREF

  spunkOuter.ptr_ = ppv;
  *riid = 0LL;
  p_srwlock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock);
  p_spunkIdentity = &this->_spunkIdentity;
  ptr = this->_spunkIdentity.ptr_;
  ReleaseSRWLockShared(p_srwlock);
  StdMarshal = ptr == 0LL ? 0x80004005 : 0;
  if ( !ptr )
  {
    AcquireSRWLockExclusive(p_srwlock);
    if ( p_spunkIdentity->ptr_ )
    {
      StdMarshal = 0;
    }
    else
    {
      spunkOuter.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkOuter);
      StdMarshal = this->QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spunkOuter);
      if ( StdMarshal >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkIdentity);
        v9 = spunkOuter.ptr_;
        v10 = this->v_GetHandlerType(this);
        StdMarshal = CoGetStdMarshalEx(v9, v10, &this->_spunkIdentity.ptr_);
        if ( StdMarshal >= 0 )
          this->v_OnAggregatedUnknownCreated(this);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkOuter);
    }
    ReleaseSRWLockExclusive(p_srwlock);
  }
  if ( StdMarshal >= 0 )
    return (unsigned int)p_spunkIdentity->ptr_->QueryInterface(
                           p_spunkIdentity->ptr_,
                           &GUID_00000003_0000_0000_c000_000000000046,
                           riid);
  return (unsigned int)StdMarshal;
}
