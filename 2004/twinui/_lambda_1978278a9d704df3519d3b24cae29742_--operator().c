/*
 * XREFs of _lambda_1978278a9d704df3519d3b24cae29742_::operator() @ 0x1802F9F64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___::Run @ 0x1802FB110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dbcd2b8383bbf40d204909fd971e8ac___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUITargetFileRequest@3456@@Z@Z @ 0x1802F8D84 (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFileSaveP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1978278a9d704df3519d3b24cae29742_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-30h]
  int v8; // [rsp+38h] [rbp-28h]
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-10h]

  v6 = *(_QWORD *)a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 24);
  v9[0] = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
  v9[1] = v7;
  v10 = v8;
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
    v4 + 16,
    (__int64)v9,
    a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
