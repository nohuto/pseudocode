/*
 * XREFs of _lambda_00bc7100e2758ed66a50927c71a06e62_::operator() @ 0x180326584
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::Run @ 0x180328920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUICurrentLocationRequest@3456@@Z@Z @ 0x180324C54 (--$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_00bc7100e2758ed66a50927c71a06e62_::operator()(
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *pEventArgs,
        Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *a2)
{
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs_vtbl *v4; // rbx
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *v5; // r9
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v6; // [rsp+28h] [rbp-38h] BYREF
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs_vtbl *v7; // [rsp+30h] [rbp-30h]
  int v8; // [rsp+38h] [rbp-28h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+40h] [rbp-20h] BYREF
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs_vtbl *v10; // [rsp+48h] [rbp-18h]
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
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>(
    (CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *)&v4->Release,
    (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9,
    a2,
    v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v6);
}
