/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x18036FDE8 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x180370C98 (--0CPickerParameters@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x180371FE0 (-Clear@CPickerParameters@@QEAAXXZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x180372200 (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180373868 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803743D4 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___ @ 0x1804138DC (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x180413B3C (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180418188 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180419884 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        CStorageLibraryUI *this,
        wil::ReportingKind callerWindow,
        HSTRING callingAppId,
        HSTRING callingPackageFullName,
        Windows::Storage::IStorageFolder **folder)
{
  Microsoft::WRL::ComPtr<CFilePickerInvoker> *v8; // rax
  CFilePickerInvoker *ptr; // rdx
  void *LockSemaphore; // rcx
  IStreamedFileDataRequestedCallback *v11; // rcx
  signed int v12; // esi
  IStreamedFileDataRequestedCallback *v13; // rdi
  unsigned __int64 v14; // r15
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v16; // rax
  IStreamedFileDataRequestedCallback *v17; // rbx
  unsigned int v18; // r8d
  void *v19; // rcx
  Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> spCallback; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v22; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ *v25; // [rsp+50h] [rbp-B0h]
  STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS options; // [rsp+58h] [rbp-A8h] BYREF
  CPickerParameters params; // [rsp+80h] [rbp-80h] BYREF

  LODWORD(v25) = callerWindow;
  *folder = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService(
    (bool)this,
    callerWindow,
    (unsigned __int64)callingAppId);
  v8 = (Microsoft::WRL::ComPtr<CFilePickerInvoker> *)Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>((Microsoft::WRL::ComPtr<CAsyncForwarder<CFilePickerInvoker> > *)&spCallback);
  ptr = 0LL;
  if ( &spFilePickerInvoker != v8 )
  {
    ptr = v8->ptr_;
    v8->ptr_ = 0LL;
  }
  LockSemaphore = this->_csDialog.cs_.LockSemaphore;
  this->_csDialog.cs_.LockSemaphore = ptr;
  if ( LockSemaphore )
    (*(void (__fastcall **)(void *))(*(_QWORD *)LockSemaphore + 16LL))(LockSemaphore);
  v11 = spCallback.ptr_;
  if ( spCallback.ptr_ )
  {
    spCallback.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_csDialog.cs_.LockSemaphore == 0LL ? 0x8007000E : 0;
  if ( this->_csDialog.cs_.LockSemaphore )
  {
    CreateRefCountedObj<CCallerInformation>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCallback);
    v13 = spCallback.ptr_;
    if ( spCallback.ptr_ )
    {
      v14 = (unsigned __int64)&spCallback.ptr_[1];
      StringRawBuffer = WindowsGetStringRawBuffer(callingPackageFullName, 0LL);
      v16 = WindowsGetStringRawBuffer(callingAppId, 0LL);
      v12 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)&v13[1], v16, StringRawBuffer);
      if ( v12 >= 0 )
      {
        CPickerParameters::CPickerParameters(&params);
        v12 = CStorageLibraryUI::s_InitializePickerParams(
                (IShellItem *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::Nil,Windows::Storage::IStorageLibrary,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::IStorageLibrary,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::IWeakReferenceSource::IUnknown::__vftable,
                &params);
        if ( v12 >= 0 )
        {
          CreateRefCountedObj<CCallerInformation>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spCallback);
          v17 = spCallback.ptr_;
          if ( spCallback.ptr_ )
          {
            CCallerInformation::CopyTo(
              (const PICKER_CALLER_INFORMATION *)(v14 & -(__int64)(v13 != 0LL)),
              (PICKER_CALLER_INFORMATION *)((__int64)&spCallback.ptr_[1] & -(__int64)(spCallback.ptr_ != 0LL)));
            spFilePickerInvoker.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
            v22.ptr_ = (IAppLayoutItem *)v17;
            spCallback.ptr_ = (IStreamedFileDataRequestedCallback *)&params;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
            v12 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___(
                    (CStorageLibraryUI::PickFolder::__l20::<lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8> *)this->_csDialog.cs_.LockSemaphore,
                    (CFilePickerInvoker **)&spCallback,
                    (ITaskService **)&spFilePickerInvoker);
            v17->Release(v17);
            if ( v12 >= 0 )
            {
              spShellItem.ptr_ = 0LL;
              spCallback.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
              v12 = CFilePickerInvoker::ShowAndPickSingle(
                      spFilePickerInvoker.ptr_,
                      (HWND__ *)(unsigned int)v25,
                      v18,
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
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this->_csDialog.cs_.LockSemaphore + 5);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
          }
          else
          {
            v12 = -2147024882;
          }
          if ( v17 )
            v17->Release(v17);
        }
        CPickerParameters::Clear(&params);
      }
    }
    else
    {
      v12 = -2147024882;
    }
    if ( v13 )
      v13->Release(v13);
  }
  v19 = this->_csDialog.cs_.LockSemaphore;
  if ( v19 )
  {
    this->_csDialog.cs_.LockSemaphore = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v12;
}
