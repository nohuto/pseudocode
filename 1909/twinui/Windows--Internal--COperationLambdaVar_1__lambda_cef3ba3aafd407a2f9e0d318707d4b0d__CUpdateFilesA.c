/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ @ 0x18033B3B8
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult______Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ @ 0x18033BE28 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B1ECC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d___(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  __int64 *v7; // rdi
  HRESULT AgileReference; // eax
  __int64 v9; // rsi
  char *v10; // r14
  _QWORD v12[2]; // [rsp+40h] [rbp-38h] BYREF
  GUID *v13; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  *(_QWORD *)(a1 + 8) = *a2;
  v5 = a2 + 1;
  v6 = (_QWORD *)(a1 + 16);
  *v6 = 0LL;
  if ( v6 != v5 )
  {
    *v6 = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = off_1804A19A0;
  *(_DWORD *)(a1 + 24) = 0;
  v7 = (__int64 *)(a1 + 32);
  `eh vector constructor iterator'(
    (void *)(a1 + 32),
    8uLL,
    2,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  v12[0] = a3;
  v12[1] = 0LL;
  v13 = &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00;
  AgileReference = 0;
  v9 = 0LL;
  v10 = (char *)v12 - a1;
  do
  {
    if ( v9 )
      break;
    if ( *(__int64 *)((char *)v7 + (_QWORD)v10 - 32) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v7);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)v7 + (_QWORD)&v13 - a1 - 32),
                         *(IUnknown **)((char *)v7 + (_QWORD)v10 - 32),
                         (IAgileReference **)v7);
    }
    v9 = 1LL;
    ++v7;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 24) = AgileReference;
  return a1;
}
