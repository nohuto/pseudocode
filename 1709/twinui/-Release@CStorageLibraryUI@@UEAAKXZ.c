/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ @ 0x180068050
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ @ 0x18010D7D0 (-Release@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ @ 0x18010D7E0 (-Release@CStorageLibraryUI@@WBA@EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBI@EAAKXZ @ 0x18010D7F0 (-Release@CStorageLibraryUI@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CStorageLibraryUI::Release(CStorageLibraryUI *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI> *)this);
}
