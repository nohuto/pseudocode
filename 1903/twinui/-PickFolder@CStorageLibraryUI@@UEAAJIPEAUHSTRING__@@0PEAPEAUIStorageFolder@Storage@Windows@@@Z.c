/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803EF390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x18033C60C (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18033D764 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x18033DDDC (--1CPickerParameters@@QEAA@XZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18033EE1C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180340FFC (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803EBB1C (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1803EBC6C (--$CreateRefCountedObj@VCCallerInformation@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInfo.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F0154 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1803F1868 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        CStorageLibraryUI *this,
        wil::ReportingKind callerWindow,
        HSTRING callingAppId,
        HSTRING callingPackageFullName,
        Windows::Storage::IStorageFolder **folder)
{
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> *v8; // rax
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> v9; // rcx
  CStorageLibraryUI::PickFolder::__l20::<lambda_2e668c7a859319ae0c3b30c41048e0af> **p_LockSemaphore; // r14
  CStorageLibraryUI::PickFolder::__l20::<lambda_2e668c7a859319ae0c3b30c41048e0af> *v11; // rax
  int v12; // esi
  IStreamedFileDataRequestedCallback *v13; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v15; // rax
  IStreamedFileDataRequestedCallback *ptr; // rbx
  unsigned int v17; // r8d
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> spCallback; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v20; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ *v23; // [rsp+50h] [rbp-B0h]
  STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS options; // [rsp+58h] [rbp-A8h] BYREF
  CPickerParameters params; // [rsp+80h] [rbp-80h] BYREF

  LODWORD(v23) = callerWindow;
  *folder = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService(
    (bool)this,
    callerWindow,
    (unsigned __int64)callingAppId);
  v8 = (Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> *)Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>((Microsoft::WRL::ComPtr<CAsyncForwarder<CFilePickerInvoker> > *)&spFilePickerInvoker);
  v9.ptr_ = 0LL;
  p_LockSemaphore = (CStorageLibraryUI::PickFolder::__l20::<lambda_2e668c7a859319ae0c3b30c41048e0af> **)&this->_csDialog.cs_.LockSemaphore;
  if ( &spCallback != v8 )
  {
    v9.ptr_ = v8->ptr_;
    v8->ptr_ = 0LL;
  }
  v11 = *p_LockSemaphore;
  *p_LockSemaphore = (CStorageLibraryUI::PickFolder::__l20::<lambda_2e668c7a859319ae0c3b30c41048e0af> *)v9.ptr_;
  spCallback.ptr_ = (IStreamedFileDataRequestedCallback *)v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInvoker);
  if ( *p_LockSemaphore
    && (CreateRefCountedObj<CCallerInformation,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spCallback),
        (v13 = spCallback.ptr_) != 0LL) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(callingPackageFullName, 0LL);
    v15 = WindowsGetStringRawBuffer(callingAppId, 0LL);
    v12 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)&v13[1], v15, StringRawBuffer);
    if ( v12 >= 0 )
    {
      CPickerParameters::CPickerParameters(&params);
      v12 = CStorageLibraryUI::s_InitializePickerParams(
              (IShellItem *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::IStorageLibrary,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::IWeakReferenceSource::IUnknown::__vftable,
              &params);
      if ( v12 >= 0 )
      {
        CreateRefCountedObj<CCallerInformation,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spCallback);
        ptr = spCallback.ptr_;
        if ( spCallback.ptr_ )
        {
          CCallerInformation::CopyTo(
            (const PICKER_CALLER_INFORMATION *)&v13[1],
            (PICKER_CALLER_INFORMATION *)&spCallback.ptr_[1]);
          spFilePickerInvoker.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInvoker);
          v20.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
          spCallback.ptr_ = (IStreamedFileDataRequestedCallback *)&params;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
          v12 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
                  *p_LockSemaphore,
                  (CFilePickerInvoker **)&spCallback,
                  (IImmersiveWindowManager **)&spFilePickerInvoker);
          ptr->Release(ptr);
          if ( v12 >= 0 )
          {
            spShellItem.ptr_ = 0LL;
            spCallback.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
            v12 = CFilePickerInvoker::ShowAndPickSingle(
                    spFilePickerInvoker.ptr_,
                    (HWND__ *)(unsigned int)v23,
                    v17,
                    &spShellItem.ptr_,
                    &spCallback.ptr_);
            if ( v12 >= 0 && spShellItem.ptr_ )
            {
              options.sicfFlags = SICF_DEFAULT;
              options.packageFamilyName = 0LL;
              options.processHandle = GetCurrentProcess();
              options.storageProviderPropertyHandler = 0LL;
              CreateStorageItemFromShellItem(
                spShellItem.ptr_,
                &options,
                &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                (void **)folder);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&(*p_LockSemaphore)[2].spCallerInformationCopy);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInvoker);
          ptr->Release(ptr);
        }
        else
        {
          v12 = -2147024882;
        }
      }
      CPickerParameters::~CPickerParameters(&params);
    }
    v13->Release(v13);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_LockSemaphore);
  return (unsigned int)v12;
}
