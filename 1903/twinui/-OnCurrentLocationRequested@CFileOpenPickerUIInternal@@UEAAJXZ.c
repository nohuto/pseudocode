/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180327F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x180324F18 (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x180325130 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180325838 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x18032589C (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62__0.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180325B84 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180325F94 (--0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  CCurrentLocationRequest *v2; // rdi
  CCurrentLocationRequest *v3; // rbx
  CCurrentLocationRequest *v4; // rax
  unsigned int v5; // ebx
  CMarshaledInterface::CMarshalStream **v6; // rax
  unsigned int v7; // r8d
  CMarshaledInterface::CMarshalStream *v8; // rbx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v10; // rax
  MARSHAL_KIND v11; // r8d
  void *v12; // r9
  __int64 v13; // rcx
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> request; // [rsp+30h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-1h]
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *> > invoker; // [rsp+58h] [rbp+7h] BYREF
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> __that; // [rsp+78h] [rbp+27h] BYREF
  Microsoft::WRL::ComPtr<CCurrentLocationRequest> spRequest; // [rsp+C0h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v20; // [rsp+C8h] [rbp+77h] BYREF
  CCurrentLocationRequest *v21; // [rsp+D0h] [rbp+7Fh] BYREF

  invoker._smuggledSender.m_marshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)-2LL;
  v2 = 0LL;
  spRequest.ptr_ = 0LL;
  v3 = (CCurrentLocationRequest *)operator new(0x58uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    v20.ptr_ = *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&this->gap10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
    CCurrentLocationRequest::CCurrentLocationRequest(v3, (Microsoft::WRL::WeakRef)&v20);
    v2 = v4;
    spRequest.ptr_ = v4;
  }
  if ( v4 )
  {
    v21 = v2;
    v6 = (CMarshaledInterface::CMarshalStream **)Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
                                                   (Microsoft::WRL::ComPtr<CCurrentLocationRequestedEventArgs> *)&v20,
                                                   &v21);
    v8 = *v6;
    request.invoker._smuggledSender.m_marshaled.m_marshal.ptr_ = *v6;
    *v6 = 0LL;
    ptr = v20.ptr_;
    if ( v20.ptr_ )
    {
      v20.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v8 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *> > *)&invoker._smuggledSender.m_objectWeak,
        (CFileOpenPickerUIInternal *)((char *)this - 24),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v7);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&request.invoker._smuggledSender.m_objectWeak,
        (const Microsoft::WRL::ComPtr<CCurrentLocationRequest> *)&invoker._smuggledSender.m_objectWeak,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      v20.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)&__that;
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
        (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&__that,
        (__int64)&request.invoker._smuggledSender.m_objectWeak);
      v5 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
             v10,
             (Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *)v8,
             v11,
             v12);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&request.invoker._smuggledSender.m_objectWeak);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&invoker._smuggledSender.m_objectWeak);
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&request);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    spRequest.ptr_ = 0LL;
    v2->Release(v2);
  }
  return v5;
}
