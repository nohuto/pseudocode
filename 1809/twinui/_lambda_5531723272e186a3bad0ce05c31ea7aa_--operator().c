/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::operator() @ 0x1803063EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::Run @ 0x180308700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800F25E0 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUIPickerClosingOperation@3456@@Z@Z @ 0x180304968 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::operator()(__int64 a1)
{
  void *v2; // rdi
  void *v3; // rcx
  __int64 v5[2]; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+38h] [rbp-10h]
  void *v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(a1 + 32),
                &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
                &v7,
                0) < 0 )
      goto LABEL_5;
    v2 = v7;
  }
  v5[0] = *(_QWORD *)a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  v5[1] = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a1 + 16);
  CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(
    *(_QWORD *)(a1 + 24) + 16LL,
    (__int64)v5,
    (__int64)v2);
LABEL_5:
  v3 = *(void **)(a1 + 40);
  if ( v3 )
    SetEvent(v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
