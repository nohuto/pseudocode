/*
 * XREFs of Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_ @ 0x180370774
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_4409765e03769e21b498f9ed2fa703cf___ @ 0x1803702B8 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_(
        IPickerInitializationInfo *pMarshal1,
        IUnknown *lambda,
        IPickerInitializationInfo_vtbl **a3)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rdi
  IPickerInitializationInfo_vtbl *v6; // rcx
  HRESULT AgileReference; // esi
  ITaskService *ptr; // rdx
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+30h] [rbp+8h] BYREF

  pMarshal1->__vftable = (IPickerInitializationInfo_vtbl *)Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::_vftable_;
  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)&pMarshal1[2];
  pMarshal1[2].__vftable = 0LL;
  pMarshal1[3].__vftable = *a3;
  v6 = a3[1];
  pMarshal1[4].__vftable = v6;
  if ( v6 )
    (*((void (__fastcall **)(IPickerInitializationInfo_vtbl *))v6->QueryInterface + 1))(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  AgileReference = 0;
  if ( lambda )
  {
    v9.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
                       lambda,
                       (IAgileReference **)&v9);
    if ( AgileReference >= 0 )
    {
      ptr = v4->ptr_;
      v4->ptr_ = v9.ptr_;
      v9.ptr_ = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  LODWORD(pMarshal1[1].__vftable) = AgileReference;
}
