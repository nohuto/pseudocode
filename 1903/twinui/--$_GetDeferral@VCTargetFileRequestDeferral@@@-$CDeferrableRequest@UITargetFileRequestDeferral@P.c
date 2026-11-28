/*
 * XREFs of ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18032B2B4
 * Callers:
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18032C330 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCTargetFileRequestDeferral@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18032AEBC (--$Make@VCTargetFileRequestDeferral@@PEAV-$CDeferrableRequest@UITargetFileRequestDeferral@Provid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032B240 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::_GetDeferral<CTargetFileRequestDeferral>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *this,
        Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rbx
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *ptr; // rax
  int v6; // edx
  Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *v7; // rax
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v8; // rcx
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v9; // rax
  CTargetFileRequestDeferral *v10; // rcx
  Microsoft::WRL::WeakRef *v11; // rax
  int v12; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> result; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( this->_wpDeferral.ptr_ )
  {
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>>(
           &this->_wpDeferral,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >)&spDeferral);
    ptr = spDeferral.ptr_;
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 >= 0 )
    goto LABEL_11;
  v16.ptr_ = (IImmersiveWindowManager *)this;
  v7 = Microsoft::WRL::Details::Make<CTargetFileRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *>(
         &result,
         (CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> **)&v16);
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
    result.ptr_ = (CTargetFileRequestDeferral *)p_wpDeferral;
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
