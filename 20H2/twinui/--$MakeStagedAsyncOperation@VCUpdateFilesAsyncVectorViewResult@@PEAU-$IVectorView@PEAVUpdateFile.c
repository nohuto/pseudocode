/*
 * XREFs of ??$MakeStagedAsyncOperation@VCUpdateFilesAsyncVectorViewResult@@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@VComTaskPoolHandler@Internal@5@UIPickerInitializationInfo@@V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@$$QEAV_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@Z @ 0x18030D07C
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180311BE0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@?$COperationLambdaVar@$00V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QEAA@$$QEAV_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@PEAUIPickerInitializationInfo@@@Z @ 0x18030C4F8 (--$-0V_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@@-$COperationLambdaVar@$00V_lambda_cef3ba3aafd4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation<CUpdateFilesAsyncVectorViewResult,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>::COperationLambdaVar<1,_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_,CUpdateFilesAsyncVectorViewResult,IPickerInitializationInfo>(
                                                    (__int64)v8,
                                                    a5,
                                                    a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows.Storage.Pi"
                     "ckers.UpdateFilesResult>>",
           v9,
           v10);
}
