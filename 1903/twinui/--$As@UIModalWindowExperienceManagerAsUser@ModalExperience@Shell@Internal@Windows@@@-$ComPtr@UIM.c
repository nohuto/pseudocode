/*
 * XREFs of ??$As@UIModalWindowExperienceManagerAsUser@ModalExperience@Shell@Internal@Windows@@@?$ComPtr@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIModalWindowExperienceManagerAsUser@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803EB93C
 * Callers:
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803F0BC0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager>::As<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManagerAsUser>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManagerAsUser> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManagerAsUser> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_50c6090b_023e_4fde_b226_57c3e26d2881,
           p.ptr_);
}
