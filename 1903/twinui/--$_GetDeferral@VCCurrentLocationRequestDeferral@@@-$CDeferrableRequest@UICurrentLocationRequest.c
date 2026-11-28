/*
 * XREFs of ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180325640
 * Callers:
 *     ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180327470 (-GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Picke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequestDeferral@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180324EB4 (--$Make@VCCurrentLocationRequestDeferral@@PEAV-$CDeferrableRequest@UICurrentLocationRequestDefer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180325558 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Wi.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *this,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rbx
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *ptr; // rax
  int v6; // edx
  Microsoft::WRL::ComPtr<CCurrentLocationRequestDeferral> *v7; // rax
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *v8; // rcx
  IImmersiveWindowManager *v9; // rax
  CCurrentLocationRequestDeferral *v10; // rcx
  Microsoft::WRL::WeakRef *v11; // rax
  int v12; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CCurrentLocationRequestDeferral> result; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( this->_wpDeferral.ptr_ )
  {
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>(
           &this->_wpDeferral,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> >)&spDeferral);
    ptr = spDeferral.ptr_;
  }
  else
  {
    v6 = -2147467259;
  }
  if ( v6 >= 0 )
    goto LABEL_11;
  v16.ptr_ = (IImmersiveWindowManager *)this;
  v7 = Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *>(
         &result,
         (CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> **)&v16);
  v8 = v7->ptr_;
  v7->ptr_ = 0LL;
  v9 = (IImmersiveWindowManager *)spDeferral.ptr_;
  spDeferral.ptr_ = v8;
  v16.ptr_ = v9;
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
    result.ptr_ = (CCurrentLocationRequestDeferral *)p_wpDeferral;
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
