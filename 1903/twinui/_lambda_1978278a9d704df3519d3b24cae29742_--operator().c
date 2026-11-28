/*
 * XREFs of _lambda_1978278a9d704df3519d3b24cae29742_::operator() @ 0x18032BDF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::Run @ 0x18032CF50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUITargetFileRequest@3456@@Z@Z @ 0x18032AC6C (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFileSaveP.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1978278a9d704df3519d3b24cae29742_::operator()(
        Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *pEventArgs,
        Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *a2)
{
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs_vtbl *v4; // rbx
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v5; // r9
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v6; // [rsp+28h] [rbp-38h] BYREF
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs_vtbl *v7; // [rsp+30h] [rbp-30h]
  int v8; // [rsp+38h] [rbp-28h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+40h] [rbp-20h] BYREF
  Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs_vtbl *v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+50h] [rbp-10h]

  v6.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pEventArgs->__vftable;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
  v7 = pEventArgs[1].__vftable;
  v8 = (int)pEventArgs[2].__vftable;
  v4 = pEventArgs[3].__vftable;
  v9.ptr_ = v6.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  v10 = v7;
  v11 = v8;
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
    (CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *)&v4->Release,
    (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9,
    a2,
    v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v6);
}
