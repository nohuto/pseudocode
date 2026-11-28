/*
 * XREFs of ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDBC
 * Callers:
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18009BF00 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18009C0D0 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18009C230 (-GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z @ 0x18048D4B0 (-DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z.c)
 *     ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z @ 0x18048D510 (-ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18048D580 (-UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  IUnknown *v10; // rbx
  DWORD v11; // eax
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
    StdMarshal = p_spunkIdentity->ptr_ == 0LL ? 0x80004005 : 0;
    if ( !p_spunkIdentity->ptr_ )
    {
      spunkOuter.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkOuter);
      StdMarshal = this->QueryInterface(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spunkOuter);
      if ( StdMarshal >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkIdentity);
        v10 = spunkOuter.ptr_;
        v11 = this->v_GetHandlerType(this);
        StdMarshal = CoGetStdMarshalEx(v10, v11, &this->_spunkIdentity.ptr_);
        if ( StdMarshal >= 0 )
          this->v_OnAggregatedUnknownCreated(this);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkOuter);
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
