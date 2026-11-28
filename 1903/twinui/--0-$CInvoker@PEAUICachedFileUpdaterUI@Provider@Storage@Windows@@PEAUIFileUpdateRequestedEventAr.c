/*
 * XREFs of ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18032E768
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032FA30 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180060180 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803142E8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_1803142E8.c)
 */

void __fastcall CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> > *this,
        CCachedFileUpdaterUI *pSender,
        Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 a3)
{
  CCachedFileUpdaterUI *v3; // rbx
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  const _GUID *v8; // rdx
  bool *v9; // r9
  CCachedFileUpdaterUI *ptr; // rcx
  int CanCastTo; // esi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+20h] [rbp-10h] BYREF
  CCachedFileUpdaterUI *v13; // [rsp+28h] [rbp-8h]
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::ICachedFileUpdaterUI> spSenderAbi; // [rsp+60h] [rbp+30h] BYREF
  MARSHAL_KIND v15; // [rsp+70h] [rbp+40h] BYREF
  IUnknown *v16; // [rsp+78h] [rbp+48h] BYREF

  v15 = (MARSHAL_KIND)a3;
  v3 = 0LL;
  this->_smuggledSender.m_marshaled.m_marshal.ptr_ = 0LL;
  this->_smuggledSender.m_objectWeak = 0LL;
  this->_pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)96;
  spSenderAbi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSenderAbi);
  spSenderAbi.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    spSenderAbi.ptr_ = pSender;
    pSender->AddRef(pSender);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd) )
    {
      ptr = pSender;
      CanCastTo = 0;
      spSenderAbi.ptr_ = pSender;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>::CanCastTo(
                    &pSender->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal> >,
                    v8,
                    (void **)&spSenderAbi.ptr_,
                    v9);
      if ( CanCastTo < 0 )
        goto LABEL_9;
      ptr = (CCachedFileUpdaterUI *)spSenderAbi.ptr_;
    }
    ptr->AddRef(ptr);
  }
LABEL_9:
  if ( CanCastTo >= 0 )
  {
    v16 = spSenderAbi.ptr_;
    v12.ptr_ = 0LL;
    v15 = MK_STRONG;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      (CMarshaledInterface::CMarshalStream **)&v12,
      &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
      &v16,
      &v15);
    if ( v12.ptr_ )
      v3 = pSender;
    v13 = v3;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(
      &this->_smuggledSender.m_marshaled.m_marshal,
      (const Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream> *)&v12);
    this->_smuggledSender.m_objectWeak = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSenderAbi);
}
