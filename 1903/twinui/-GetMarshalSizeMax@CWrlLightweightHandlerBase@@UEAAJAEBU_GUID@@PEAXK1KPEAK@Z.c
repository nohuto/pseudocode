/*
 * XREFs of ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18042E580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042EAAC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::GetMarshalSizeMax(
        CWrlLightweightHandlerBase *this,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        unsigned int *pSize)
{
  unsigned int *v7; // r14
  const _GUID *v12; // rdx
  signed int StdMarshaler; // ebx
  unsigned int *p_cbAdditionalData; // rsi
  unsigned int v15; // edx
  unsigned int v16; // eax
  int v17; // edx
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+40h] [rbp-38h] BYREF

  v7 = pSize;
  spStdMarshaler.ptr_ = 0LL;
  *pSize = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStdMarshaler);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v12, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = spStdMarshaler.ptr_->GetMarshalSizeMax(
                     spStdMarshaler.ptr_,
                     riid,
                     pv,
                     dwDestContext,
                     pvDestContext,
                     mshlflags,
                     (unsigned int *)&pSize);
    if ( StdMarshaler >= 0 )
    {
      p_cbAdditionalData = &this->_cbAdditionalData;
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
        v15 = *p_cbAdditionalData + 4;
        if ( v15 < *p_cbAdditionalData )
        {
          StdMarshaler = -2147024362;
        }
        else
        {
          v16 = v15 + (_DWORD)pSize;
          v17 = -1;
          if ( v16 >= (unsigned int)pSize )
            v17 = v16;
          StdMarshaler = v16 < (unsigned int)pSize ? 0x80070216 : 0;
          *v7 = v17;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStdMarshaler);
  return (unsigned int)StdMarshaler;
}
