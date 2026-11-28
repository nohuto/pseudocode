/*
 * XREFs of ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PEAUIInspectable@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x180341410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x18033C60C (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult______Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___ @ 0x18033CC48 (Windows--Internal--MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows--Foundatio.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z @ 0x180341754 (-_CreateUpdateItemArray@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCachedFileUpdateManager::UpdateFilesAsync(
        CCachedFileUpdateManager *this,
        Windows::Storage::Provider::CachedFileTarget target,
        unsigned __int8 userInterfaceAllowed,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId windowID,
        IInspectable *pFilesObjectHolder,
        Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *> **ppAsyncOperation)
{
  HWND__ *Value; // rbx
  Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *> **v9; // r15
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow> > *v10; // r14
  int UpdateItemArray; // edi
  HWND__ *v12; // rdi
  BOOL v13; // eax
  CAsyncForwarder<CFilePickerInvoker> *v14; // rbx
  TrustLevel v15; // r8d
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+38h] [rbp-40h] BYREF
  CCachedFileUpdateManager::UpdateFilesAsync::__l8::<lambda_cef3ba3aafd407a2f9e0d318707d4b0d> v18; // [rsp+48h] [rbp-30h] BYREF

  Value = (HWND__ *)(int)windowID.Value;
  v9 = ppAsyncOperation;
  *ppAsyncOperation = 0LL;
  HIDWORD(this[-1]._params.updateContentId) = target != CachedFileTarget_Local;
  v10 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow> >;
  UpdateItemArray = CCachedFileUpdateManager::_CreateUpdateItemArray(
                      (CCachedFileUpdateManager *)((char *)this - 336),
                      pFilesObjectHolder);
  if ( UpdateItemArray >= 0 )
  {
    v12 = Value;
    v13 = (_DWORD)Value && userInterfaceAllowed;
    LODWORD(this[-1]._params.updateContentId) = v13;
    Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>((Microsoft::WRL::ComPtr<CAsyncForwarder<CFilePickerInvoker> > *)&ppAsyncOperation);
    v14 = (CAsyncForwarder<CFilePickerInvoker> *)ppAsyncOperation;
    if ( ppAsyncOperation )
    {
      CCallerInformation::PopulateFromCallingProcess(
        (CCallerInformation *)&this[-1]._callerInformation.pszAppId,
        0LL,
        0LL);
      v18.hwndOwner = v12;
      v18.spAsyncForwarderFilePickerInvoker.ptr_ = v14;
      v14->AddRef(v14);
      handler.m_apartment = STA;
      handler.m_options = 128;
      handler.m_threadId = 0;
      UpdateItemArray = Windows::Internal::MakeStagedAsyncOperation_CUpdateFilesAsyncVectorViewResult_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult______Windows::Internal::ComTaskPoolHandler_IPickerInitializationInfo__lambda_cef3ba3aafd407a2f9e0d318707d4b0d___(
                          &handler,
                          v9,
                          v15,
                          (IPickerInitializationInfo *)((unsigned __int64)&v10[1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow> > & -(__int64)(v10 != 0LL)),
                          (IPickerInitializationInfo *)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v18.spAsyncForwarderFilePickerInvoker);
    }
    else
    {
      UpdateItemArray = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppAsyncOperation);
  }
  return (unsigned int)UpdateItemArray;
}
