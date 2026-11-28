/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18035C090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x180359290 (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x1803594B8 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x180359D64 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x180359DB8 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62__0.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18035A18C (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocati.c)
 *     ??0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18035A58C (--0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  CCurrentLocationRequest *v2; // rdi
  CCurrentLocationRequest *v3; // rbx
  CCurrentLocationRequest *v4; // rax
  unsigned int v5; // esi
  CMarshaledInterface::CMarshalStream **v6; // rax
  unsigned int v7; // r8d
  CMarshaledInterface::CMarshalStream *v8; // rbx
  IAppLayoutItem *ptr; // rcx
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> *v10; // rax
  MARSHAL_KIND v11; // r8d
  void *v12; // r9
  CMarshaledInterface::CMarshalStream *v13; // rcx
  CFileOpenPickerUIInternal *wpObject; // rcx
  CFileOpenPickerUIInternal *v15; // rcx
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> request; // [rsp+30h] [rbp-31h] BYREF
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *> > invoker; // [rsp+50h] [rbp-11h] BYREF
  __int64 v19; // [rsp+70h] [rbp+Fh]
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> __that; // [rsp+78h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<CCurrentLocationRequest> spRequest; // [rsp+D0h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v22; // [rsp+D8h] [rbp+77h] BYREF
  CCurrentLocationRequest *v23; // [rsp+E0h] [rbp+7Fh] BYREF

  v19 = -2LL;
  v2 = 0LL;
  spRequest.ptr_ = 0LL;
  v3 = (CCurrentLocationRequest *)operator new(0x58uLL, &std::nothrow);
  if ( v3 )
  {
    v22.ptr_ = *(IAppLayoutItem **)&this->gap18;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
    CCurrentLocationRequest::CCurrentLocationRequest(v3, (Microsoft::WRL::WeakRef)&v22);
    v2 = v4;
    spRequest.ptr_ = v4;
  }
  if ( v2 )
  {
    v23 = v2;
    v6 = (CMarshaledInterface::CMarshalStream **)Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
                                                   (Microsoft::WRL::ComPtr<CCurrentLocationRequestedEventArgs> *)&v22,
                                                   &v23);
    v8 = *v6;
    request.invoker._smuggledSender._marshal._spMarshal.ptr_ = *v6;
    *v6 = 0LL;
    ptr = v22.ptr_;
    if ( v22.ptr_ )
    {
      v22.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( v8 )
    {
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *> > *)&invoker._smuggledSender._wpObject,
        (CFileOpenPickerUIInternal *)((char *)this - 24),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v7);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&request.invoker._smuggledSender._wpObject,
        (const Microsoft::WRL::ComPtr<CCurrentLocationRequest> *)&invoker._smuggledSender._wpObject,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      v22.ptr_ = (IAppLayoutItem *)&__that;
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (__int64)&request.invoker._smuggledSender._wpObject);
      v5 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
             v10,
             (Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *)v8,
             v11,
             v12);
      v13 = invoker._smuggledSender._marshal._spMarshal.ptr_;
      if ( invoker._smuggledSender._marshal._spMarshal.ptr_ )
      {
        invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
        v13->Release(v13);
      }
      wpObject = request.invoker._smuggledSender._wpObject;
      if ( request.invoker._smuggledSender._wpObject )
      {
        request.invoker._smuggledSender._wpObject = 0LL;
        wpObject->Release(wpObject);
      }
      v15 = invoker._smuggledSender._wpObject;
      if ( invoker._smuggledSender._wpObject )
      {
        invoker._smuggledSender._wpObject = 0LL;
        v15->Release(v15);
      }
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&request);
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
