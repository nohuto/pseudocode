/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ @ 0x18033C1D8
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult______Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ @ 0x18033CC48 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d___(
        CCachedFileUpdateManager::UpdateFilesAsync::__l8::<lambda_cef3ba3aafd407a2f9e0d318707d4b0d> *lambda,
        IPickerInitializationInfo *<args_0>,
        IUnknown *a3)
{
  IPickerInitializationInfo *v5; // rdx
  CCachedFileUpdateManager::UpdateFilesAsync::__l8::<lambda_cef3ba3aafd407a2f9e0d318707d4b0d> *v6; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v7; // rdi
  HRESULT AgileReference; // eax
  __int64 v9; // rsi
  signed __int64 v10; // r14
  IUnknown *unks[2]; // [rsp+38h] [rbp-40h] BYREF
  const _GUID *iids[2]; // [rsp+48h] [rbp-30h] BYREF

  lambda->hwndOwner = (HWND__ *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda->spAsyncForwarderFilePickerInvoker.ptr_ = (CAsyncForwarder<CFilePickerInvoker> *)<args_0>->__vftable;
  v5 = <args_0> + 1;
  v6 = lambda + 1;
  v6->hwndOwner = 0LL;
  if ( v6 != (CCachedFileUpdateManager::UpdateFilesAsync::__l8::<lambda_cef3ba3aafd407a2f9e0d318707d4b0d> *)v5 )
  {
    v6->hwndOwner = (HWND__ *)v5->__vftable;
    v5->__vftable = 0LL;
  }
  lambda->hwndOwner = (HWND__ *)Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::_vftable_;
  LODWORD(lambda[1].spAsyncForwarderFilePickerInvoker.ptr_) = 0;
  v7 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lambda[2];
  `eh vector constructor iterator'(
    &lambda[2],
    8uLL,
    2uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  unks[1] = a3;
  iids[0] = 0LL;
  iids[1] = &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00;
  AgileReference = 0;
  v9 = 0LL;
  v10 = (char *)&unks[1] - (char *)lambda;
  do
  {
    if ( v9 )
      break;
    if ( *(ICallingProcessInfo **)((char *)&v7[-4].ptr_ + v10) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v7);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)&v7[-4].ptr_ + (char *)&iids[1] - (char *)lambda),
                         *(IUnknown **)((char *)&v7[-4].ptr_ + v10),
                         (IAgileReference **)v7);
    }
    v9 = 1LL;
    ++v7;
  }
  while ( AgileReference >= 0 );
  LODWORD(lambda[1].spAsyncForwarderFilePickerInvoker.ptr_) = AgileReference;
}
