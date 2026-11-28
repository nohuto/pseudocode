/*
 * XREFs of ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1802B87C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1802B3D68 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_6ba023572f58905b1e4daa24d8329100___ @ 0x1802B42B8 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B77E8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x1802B8AEC (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedFileUpdateManager::UpdateFilesAsync(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        struct IInspectable *a5,
        __int64 *a6)
{
  __int64 v6; // rbx
  __int64 *v9; // r12
  __int64 v10; // r14
  int UpdateItemArray; // edi
  __int64 v12; // rsi
  BOOL v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r8
  _DWORD v17[4]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF

  v6 = a4;
  v9 = a6;
  *a6 = 0LL;
  *(_DWORD *)(a1 - 164) = a2 != 0;
  v10 = a1 - 336;
  UpdateItemArray = CCachedFileUpdateManager::_CreateUpdateItemArray((CCachedFileUpdateManager *)(a1 - 336), a5);
  if ( UpdateItemArray >= 0 )
  {
    v12 = v6;
    v13 = (_DWORD)v6 && a3;
    *(_DWORD *)(a1 - 168) = v13;
    Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&a6);
    v14 = (__int64)a6;
    if ( a6 )
    {
      CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 88), 0LL, 0LL);
      v18 = v12;
      v19 = v14;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v17[0] = 1;
      v17[1] = 128;
      v17[2] = 0;
      UpdateItemArray = Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64_Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_6ba023572f58905b1e4daa24d8329100___(
                          (__int64)v17,
                          v9,
                          v15,
                          (v10 + 32) & -(__int64)(v10 != 0),
                          (__int64)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    else
    {
      UpdateItemArray = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)UpdateItemArray;
}
