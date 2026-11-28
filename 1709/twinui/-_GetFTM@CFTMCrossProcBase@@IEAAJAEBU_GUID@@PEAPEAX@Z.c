/*
 * XREFs of ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048D378
 * Callers:
 *     ?DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z @ 0x18048CED0 (-DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z.c)
 *     ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18048CF30 (-GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x18048D080 (-GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18048D170 (-MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180019174 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateFreeThreadedMarshaler_0 @ 0x1800EEE51 (CoCreateFreeThreadedMarshaler_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFTMCrossProcBase::_GetFTM(CFTMCrossProcBase *this, IUnknown *ppv, void **riid)
{
  _RTL_SRWLOCK *p_srwlockFtm; // rsi
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkFTM; // r14
  IUnknown *ptr; // rbx
  signed int v8; // edi
  HRESULT FreeThreadedMarshaler_0; // ebx
  Microsoft::WRL::ComPtr<IUnknown> spunkFTM; // [rsp+48h] [rbp+10h] BYREF

  spunkFTM.ptr_ = ppv;
  *riid = 0LL;
  p_srwlockFtm = &this->_srwlockFtm;
  AcquireSRWLockShared(&this->_srwlockFtm);
  p_spunkFTM = &this->_spunkFTM;
  ptr = this->_spunkFTM.ptr_;
  ReleaseSRWLockShared(p_srwlockFtm);
  v8 = ptr == 0LL ? 0x80004005 : 0;
  if ( !ptr )
  {
    spunkFTM.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkFTM);
    FreeThreadedMarshaler_0 = CoCreateFreeThreadedMarshaler_0(this, &spunkFTM.ptr_);
    if ( FreeThreadedMarshaler_0 < 0 )
    {
      v8 = FreeThreadedMarshaler_0;
    }
    else
    {
      AcquireSRWLockExclusive(p_srwlockFtm);
      v8 = p_spunkFTM->ptr_ == 0LL ? 0x80004005 : 0;
      if ( !p_spunkFTM->ptr_ )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spunkFTM, &spunkFTM);
        v8 = FreeThreadedMarshaler_0;
      }
      ReleaseSRWLockExclusive(p_srwlockFtm);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkFTM);
  }
  if ( v8 >= 0 )
    return (unsigned int)p_spunkFTM->ptr_->QueryInterface(
                           p_spunkFTM->ptr_,
                           &GUID_00000003_0000_0000_c000_000000000046,
                           riid);
  return (unsigned int)v8;
}
