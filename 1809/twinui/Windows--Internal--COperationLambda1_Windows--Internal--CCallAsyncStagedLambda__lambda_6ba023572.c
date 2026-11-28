/*
 * XREFs of Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_ @ 0x18031D210
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_6ba023572f58905b1e4daa24d8329100___ @ 0x18031CCC0 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_6ba023572f58905b1e4daa24d8329100____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3)
{
  __int64 *v4; // rdi
  __int64 v6; // rcx
  HRESULT AgileReference; // esi
  IAgileReference *v8; // rdx
  __int64 result; // rax
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_180486D00;
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = *a3;
  v6 = a3[1];
  *(_QWORD *)(a1 + 32) = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v4);
  AgileReference = 0;
  if ( a2 )
  {
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00,
                       a2,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v8 = (IAgileReference *)*v4;
      *v4 = (__int64)ppAgileReference;
      ppAgileReference = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
  }
  result = a1;
  *(_DWORD *)(a1 + 8) = AgileReference;
  return result;
}
