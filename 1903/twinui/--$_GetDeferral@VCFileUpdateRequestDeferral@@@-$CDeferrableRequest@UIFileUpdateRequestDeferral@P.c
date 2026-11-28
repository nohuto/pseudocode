/*
 * XREFs of ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x18032E584
 * Callers:
 *     ?GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x18032F1B0 (-GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFileUpdateRequestDeferral@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x18032E0E4 (--$Make@VCFileUpdateRequestDeferral@@PEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E510 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@M.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
        CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this,
        Windows::Storage::Provider::IFileUpdateRequestDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rbx
  Windows::Storage::Provider::IFileUpdateRequestDeferral *ptr; // rax
  int updated; // edx
  Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *v7; // rax
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v8; // rcx
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v9; // rax
  CFileUpdateRequestDeferral *v10; // rcx
  Microsoft::WRL::WeakRef *v11; // rax
  int v12; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> result; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( this->_wpDeferral.ptr_ )
  {
    updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral>>>(
                &this->_wpDeferral,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral> >)&spDeferral);
    ptr = spDeferral.ptr_;
  }
  else
  {
    updated = -2147467259;
  }
  if ( updated >= 0 )
    goto LABEL_11;
  v16.ptr_ = (IImmersiveWindowManager *)this;
  v7 = Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *>(
         &result,
         (CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> **)&v16);
  v8 = v7->ptr_;
  v7->ptr_ = 0LL;
  v9 = spDeferral.ptr_;
  spDeferral.ptr_ = v8;
  v16.ptr_ = (IImmersiveWindowManager *)v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v10 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v10->Release(v10);
  }
  ptr = spDeferral.ptr_;
  if ( spDeferral.ptr_ )
  {
    result.ptr_ = (CFileUpdateRequestDeferral *)p_wpDeferral;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&result);
    v12 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
            (CDataTransferBrokerCallbacks *)spDeferral.ptr_,
            v11);
    ptr = spDeferral.ptr_;
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v12 >= 0 )
  {
LABEL_11:
    if ( ptr )
    {
      ptr->AddRef(ptr);
      ptr = spDeferral.ptr_;
    }
    *ppDeferral = ptr;
    v12 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDeferral);
  return (unsigned int)v12;
}
