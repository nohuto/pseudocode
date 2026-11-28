/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180363ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C5D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C5D0.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x1803625BC (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180362614 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x180362754 (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x180362C2C (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0 @ 0x180362C94 (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483__0.c)
 *     ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180362D9C (--0-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventAr.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x180363CF8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        Windows::Storage::IStorageFile *pFile)
{
  int v3; // edi
  Microsoft::WRL::ComPtr<CFileUpdateRequestedEventArgs> *updated; // rax
  unsigned int v5; // r8d
  Windows::Storage::Provider::IFileUpdateRequestedEventArgs *ptr; // rbx
  CFileUpdateRequestedEventArgs *v7; // rcx
  CCachedFileUpdaterUI::OnUpdateRequested::__l8::<lambda_8110452b0d5941f3741c80da821a7483> *v8; // rax
  MARSHAL_KIND v9; // r8d
  void *v10; // r9
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> > invoker; // [rsp+30h] [rbp-29h] BYREF
  CCachedFileUpdaterUI::OnUpdateRequested::__l8::<lambda_8110452b0d5941f3741c80da821a7483> request; // [rsp+48h] [rbp-11h] BYREF
  CCachedFileUpdaterUI::OnUpdateRequested::__l8::<lambda_8110452b0d5941f3741c80da821a7483> __that; // [rsp+68h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<CFileUpdateRequest> spRequest; // [rsp+C0h] [rbp+67h] BYREF
  Windows::Storage::IStorageFile *v16; // [rsp+C8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<CFileUpdateRequestedEventArgs> result; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestedEventArgs> spEventArgs; // [rsp+D8h] [rbp+7Fh] BYREF

  v16 = pFile;
  spRequest.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&spRequest);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         &spRequest.ptr_,
         (Microsoft::WRL::WeakRef *)&this->refCount_,
         (LOCAL_FILE_UPDATE_DISPOSITION *)&this->gap28 + 1,
         &v16);
  if ( v3 >= 0 )
  {
    spEventArgs.ptr_ = (Windows::Storage::Provider::IFileUpdateRequestedEventArgs *)spRequest.ptr_;
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(
                &result,
                (Windows::Storage::Provider::IFileUpdateRequest **)&spEventArgs);
    ptr = updated->ptr_;
    spEventArgs.ptr_ = updated->ptr_;
    updated->ptr_ = 0LL;
    v7 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>::Release(v7);
    }
    if ( ptr )
    {
      CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        &invoker,
        (CCachedFileUpdaterUI *)((char *)this - 16),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v5);
      lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&request,
        (const Microsoft::WRL::ComPtr<CFileUpdateRequest> *)&invoker,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (__int64)&request);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
             v8,
             ptr,
             v9,
             v10);
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&request.spRequest);
      if ( request.invoker._smuggledSender._marshal._spMarshal.ptr_ )
        request.invoker._smuggledSender._marshal._spMarshal.ptr_->Release(request.invoker._smuggledSender._marshal._spMarshal.ptr_);
      if ( invoker._smuggledSender._marshal._spMarshal.ptr_ )
        invoker._smuggledSender._marshal._spMarshal.ptr_->Release(invoker._smuggledSender._marshal._spMarshal.ptr_);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventArgs);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&spRequest);
  return (unsigned int)v3;
}
