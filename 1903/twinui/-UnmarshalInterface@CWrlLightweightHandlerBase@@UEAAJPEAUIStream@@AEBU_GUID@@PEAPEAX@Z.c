/*
 * XREFs of ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18042EA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042EAAC (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::UnmarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const _GUID *riid,
        void **ppv)
{
  const _GUID *v8; // rdx
  int StdMarshaler; // ebx
  Microsoft::WRL::ComPtr<IMarshal> spStdMarshaler; // [rsp+58h] [rbp+20h] BYREF

  *ppv = 0LL;
  spStdMarshaler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStdMarshaler);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v8, (void **)&spStdMarshaler.ptr_);
  if ( StdMarshaler >= 0 )
    StdMarshaler = spStdMarshaler.ptr_->UnmarshalInterface(spStdMarshaler.ptr_, pstm, riid, ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStdMarshaler);
  return (unsigned int)StdMarshaler;
}
