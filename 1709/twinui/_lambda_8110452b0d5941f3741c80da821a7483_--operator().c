/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::operator() @ 0x180363268
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::Run @ 0x180364200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@EAAJPEAPEAUIFileUpdateRequest@345@@Z@Z @ 0x180362448 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PEAUICachedFileUpdater.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::operator()(
        Windows::Storage::Provider::IFileUpdateRequestedEventArgs *pEventArgs,
        Windows::Storage::Provider::IFileUpdateRequestedEventArgs *a2)
{
  Windows::Storage::Provider::IFileUpdateRequestedEventArgs_vtbl *v4; // rbx
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v5; // r9
  IAppLayoutItem *ptr; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+28h] [rbp-38h] BYREF
  Windows::Storage::Provider::IFileUpdateRequestedEventArgs_vtbl *v8; // [rsp+30h] [rbp-30h]
  int v9; // [rsp+38h] [rbp-28h]
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > v10; // [rsp+40h] [rbp-20h] BYREF

  v7.ptr_ = (IAppLayoutItem *)pEventArgs->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  v8 = pEventArgs[1].__vftable;
  v9 = (int)pEventArgs[2].__vftable;
  v4 = pEventArgs[3].__vftable;
  v10._smuggledSender._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v7.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10);
  v10._smuggledSender._wpObject = (CCachedFileUpdaterUI *)v8;
  v10._pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v9;
  CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
    (CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *)&v4->GetIids,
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
