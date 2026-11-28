/*
 * XREFs of ??0CStorageLibraryUI@@QEAA@XZ @ 0x1803B86C4
 * Callers:
 *     ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803B7D8C (--$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x1801205E8 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1803B8204 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage.c)
 */

CStorageLibraryUI *__fastcall CStorageLibraryUI::CStorageLibraryUI(CStorageLibraryUI *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>((__int64)this + 16);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::`vftable'{for `Windows::Storage::IStorageLibrary'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CStorageLibraryUI::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 2) = &CStorageLibraryUI::`vftable'{for `Windows::Storage::IStorageLibrary'};
  *((_QWORD *)this + 3) = &CStorageLibraryUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>'};
  *((_QWORD *)this + 4) = &CStorageLibraryUI::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 5) = &CStorageLibraryUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>'};
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 72), 0, 0);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 144), 0, 0);
  return this;
}
