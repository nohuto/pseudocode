/*
 * XREFs of _lambda_1978278a9d704df3519d3b24cae29742_::operator() @ 0x180360100
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::Run @ 0x1803612B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUITargetFileRequest@3456@@Z@Z @ 0x18035EA08 (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFileSaveP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1978278a9d704df3519d3b24cae29742_::operator()(
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *pEventArgs,
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *a2)
{
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs_vtbl *v4; // rbx
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v5; // r9
  IAppLayoutItem *ptr; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+28h] [rbp-38h] BYREF
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs_vtbl *v8; // [rsp+30h] [rbp-30h]
  int v9; // [rsp+38h] [rbp-28h]
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > v10; // [rsp+40h] [rbp-20h] BYREF

  v7.ptr_ = (IAppLayoutItem *)pEventArgs->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  v8 = pEventArgs[1].__vftable;
  v9 = (int)pEventArgs[2].__vftable;
  v4 = pEventArgs[3].__vftable;
  v10._smuggledSender._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v7.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10);
  v10._smuggledSender._wpObject = (CFileSavePickerUIBase *)v8;
  v10._pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v9;
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
    (CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *)&v4->Release,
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
