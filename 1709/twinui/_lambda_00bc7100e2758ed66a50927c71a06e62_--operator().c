/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::operator() @ 0x18035AAD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::Run @ 0x18035C870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUICurrentLocationRequest@3456@@Z@Z @ 0x180359028 (--$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::operator()(
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *pEventArgs,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *a2)
{
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs_vtbl *v4; // rbx
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *v5; // r9
  IAppLayoutItem *ptr; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+28h] [rbp-38h] BYREF
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs_vtbl *v8; // [rsp+30h] [rbp-30h]
  int v9; // [rsp+38h] [rbp-28h]
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *> > v10; // [rsp+40h] [rbp-20h] BYREF

  v7.ptr_ = (IAppLayoutItem *)pEventArgs->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  v8 = pEventArgs[1].__vftable;
  v9 = (int)pEventArgs[2].__vftable;
  v4 = pEventArgs[3].__vftable;
  v10._smuggledSender._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v7.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10);
  v10._smuggledSender._wpObject = (CFileOpenPickerUIInternal *)v8;
  v10._pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v9;
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>(
    (CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *)&v4->Release,
    &v10,
    a2,
    v5);
  ptr = v7.ptr_;
  if ( v7.ptr_ )
  {
    v7.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
