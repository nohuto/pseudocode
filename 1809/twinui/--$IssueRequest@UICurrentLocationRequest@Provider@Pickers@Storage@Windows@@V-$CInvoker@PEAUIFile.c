/*
 * XREFs of ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUICurrentLocationRequest@3456@@Z@Z @ 0x180304820
 * Callers:
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::operator() @ 0x180306344 (_lambda_00bc7100e2758ed66a50927c71a06e62_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??_9ITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@$BDA@AA @ 0x1800BE6CC (--_9ITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@$BDA@AA.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x1802F0A80 (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Unmarshal@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180305110 (--$Unmarshal@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  bool v6; // bl
  __int64 v7; // rbx
  void *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h]
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF
  va_list va; // [rsp+78h] [rbp+48h]
  va_list va1; // [rsp+80h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v11 = a2;
  v9[1] = (void *)-2LL;
  v9[0] = 0LL;
  v10 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
  v6 = (int)CMarshaledInterface::Unmarshal<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal>(
              (CMarshaledInterface *)&v10,
              v9) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v6 )
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
      *(_QWORD *)(a2 + 8) + *(int *)(a2 + 16),
      (__int64)v9[0],
      a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v10 = 0LL;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (int) Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs::`vcall'{48,{flat}}(a3) >= 0 )
    {
      v7 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, (__int64 *)va) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
}
