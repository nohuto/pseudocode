/*
 * XREFs of Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_6ba023572f58905b1e4daa24d8329100___ @ 0x1802B42B8
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1802B87C0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_ @ 0x1802B47A8 (Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__lambda_6ba023572.c)
 */

__int64 __fastcall Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_6ba023572f58905b1e4daa24d8329100___(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void *v8; // rcx
  __int64 v9; // r9
  void (__fastcall ***v10)(_QWORD, __int64); // rax

  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v8 )
    v10 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_(
                                                    v8,
                                                    a4,
                                                    a5);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Foundation.Collections.IVectorView`1<Windows.Storage.Pi"
                     "ckers.UpdateFilesResult>>",
           v9,
           v10);
}
