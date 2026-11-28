/*
 * XREFs of ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAXPEAUHSTRING__@@@Z @ 0x1803F03D4
 * Callers:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AEAW4AddFolderSuggestionLibraryType@456@$$QEAPEAXAEAPEAUHSTRING__@@@Z @ 0x1803EC0C4 (--$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x1803ECA38 (--0-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFolder@S.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F0154 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::RuntimeClassInitialize(
        CAddFolderSuggestionActivatedArgs *this,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> *suggestedFolders,
        unsigned __int64 libraryType,
        void *completedEvent,
        HSTRING callingAppPackageFullName)
{
  Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType v6; // ebx
  int AgileReference; // ebx
  unsigned int v10; // edx
  HANDLE CurrentProcess; // rdi
  const char *v12; // r9
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > > *p_m_nonAgileSelectedFolders; // rdi
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *v15; // rax
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *> *v16; // rdx
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> >::permission v17; // r8
  IImmersiveWindowManager *v18; // rax
  Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *ptr; // rbx
  int v20; // eax
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *> > vec; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v23; // [rsp+48h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (int)libraryType;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)suggestedFolders,
    libraryType);
  this->m_libraryType = v6;
  this->m_completeAction = AddFolderSuggestionCompleteType_AskAgain;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_suggestedFolders);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_6a8c9209_6392_5b08_aee9_f2add7decc49,
                     suggestedFolders,
                     &this->m_suggestedFolders.ptr_);
  if ( AgileReference >= 0 )
  {
    CurrentProcess = GetCurrentProcess();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &this->m_completedEvent,
      0LL);
    if ( !DuplicateHandle(CurrentProcess, completedEvent, CurrentProcess, &this->m_completedEvent.m_ptr, 0, 0, 2u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x56u,
               "shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
               v12);
    p_m_nonAgileSelectedFolders = &this->m_nonAgileSelectedFolders;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_nonAgileSelectedFolders);
    this->m_nonAgileSelectedFolders.ptr_ = 0LL;
    AgileReference = 0;
    v23.ptr_ = 0LL;
    v15 = (Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *)operator new(0x68uLL, &std::nothrow);
    if ( v15
      && (Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>(
            v15,
            v16,
            v17),
          (v23.ptr_ = v18) != 0LL) )
    {
      v23.ptr_ = 0LL;
      p_m_nonAgileSelectedFolders->ptr_ = (Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *)v18;
    }
    else
    {
      AgileReference = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( AgileReference < 0 )
    {
      v10 = 90;
      goto LABEL_3;
    }
    vec.ptr_ = 0LL;
    ptr = p_m_nonAgileSelectedFolders->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vec);
    v20 = ptr->QueryInterface(ptr, &GUID_ad736464_7886_5872_88e3_395643c94759, (void **)&vec.ptr_);
    AgileReference = v20;
    if ( v20 >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_selectedFolders);
      v20 = RoGetAgileReference(
              AGILEREFERENCE_DEFAULT,
              &GUID_ad736464_7886_5872_88e3_395643c94759,
              vec.ptr_,
              &this->m_selectedFolders.ptr_);
      AgileReference = v20;
      if ( v20 >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &this->m_callingAppPackageFullName,
          0LL);
        v20 = WindowsDuplicateString(callingAppPackageFullName, &this->m_callingAppPackageFullName.m_ptr);
        AgileReference = v20;
        if ( v20 >= 0 )
        {
          AgileReference = 0;
          goto LABEL_20;
        }
        v21 = 97;
      }
      else
      {
        v21 = 95;
      }
    }
    else
    {
      v21 = 93;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v21, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", v20);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&vec);
    return (unsigned int)AgileReference;
  }
  v10 = 83;
LABEL_3:
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", AgileReference);
  return (unsigned int)AgileReference;
}
