/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::Run @ 0x180364290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017D6A0 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??R?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEBAXPEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@Z @ 0x18036331C (--R-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventAr.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::Run(
        __int64 a1)
{
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > *v1; // rbx
  CMarshaledInterface *v2; // rcx
  CCachedFileUpdaterUI *wpObject; // rcx
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> > pp; // [rsp+40h] [rbp+8h] BYREF

  v1 = (CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > *)(a1 + 16);
  pp.ptr_ = 0LL;
  v2 = (CMarshaledInterface *)(a1 + 40);
  if ( !v1[1]._smuggledSender._marshal._spMarshal.ptr_
    || (int)CMarshaledInterface::Unmarshal<IInspectable>(
              v2,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&pp) >= 0 )
  {
    CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::operator()(
      v1,
      (Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *)pp.ptr_);
  }
  wpObject = v1[1]._smuggledSender._wpObject;
  if ( wpObject )
    SetEvent(wpObject);
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&pp);
}
