/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x18042E790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18007FF28 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042EAAC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags)
{
  const _GUID *v11; // rdx
  int StdMarshaler; // edi
  unsigned __int64 cbAdditionalData; // rbx
  unsigned __int64 v14; // rbx
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+40h] [rbp-20h] BYREF
  CCoTaskMemPtr<unsigned char> spBuffer; // [rsp+48h] [rbp-18h] BYREF
  _ULARGE_INTEGER cbTotalMarshal; // [rsp+50h] [rbp-10h] BYREF
  _ULARGE_INTEGER cbStdMarshal; // [rsp+58h] [rbp-8h] BYREF

  spStdMarshaler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStdMarshaler);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v11, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = spStdMarshaler.ptr_->MarshalInterface(
                     spStdMarshaler.ptr_,
                     pstm,
                     riid,
                     pv,
                     dwDestContext,
                     pvDestContext,
                     mshlflags);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = this->v_GetAdditionalDataSizeMax(
                       this,
                       riid,
                       pv,
                       dwDestContext,
                       pvDestContext,
                       mshlflags,
                       &this->_cbAdditionalData);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, &this->_cbAdditionalData, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, _ULARGE_INTEGER *))pstm->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &cbStdMarshal);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = this->v_MarshalAdditionalData(this, pstm, riid, pv, dwDestContext, pvDestContext, mshlflags);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, _ULARGE_INTEGER *))pstm->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &cbTotalMarshal);
              if ( StdMarshaler >= 0 )
              {
                cbAdditionalData = this->_cbAdditionalData;
                if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart <= cbAdditionalData )
                {
                  if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart < cbAdditionalData )
                  {
                    if ( cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart > cbAdditionalData
                      || (v14 = cbAdditionalData - (cbTotalMarshal.QuadPart - cbStdMarshal.QuadPart), v14 > 0xFFFFFFFF) )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      spBuffer._obj = 0LL;
                      if ( is_mul_ok((unsigned int)v14, 1uLL) )
                      {
                        StdMarshaler = CTCoAllocPolicy::Alloc(
                                         (void *)(unsigned int)v14,
                                         1,
                                         (unsigned int)v14,
                                         (void **)&spBuffer._obj);
                        if ( StdMarshaler >= 0 )
                          StdMarshaler = IStream_Write(pstm, spBuffer._obj, v14);
                      }
                      else
                      {
                        StdMarshaler = -2147024362;
                      }
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spBuffer);
                    }
                  }
                }
                else
                {
                  StdMarshaler = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStdMarshaler);
  return (unsigned int)StdMarshaler;
}
