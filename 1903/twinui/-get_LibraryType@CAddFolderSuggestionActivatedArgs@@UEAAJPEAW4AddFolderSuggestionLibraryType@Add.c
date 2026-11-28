/*
 * XREFs of ?get_LibraryType@CAddFolderSuggestionActivatedArgs@@UEAAJPEAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x180092E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_LibraryType(
        CAddFolderSuggestionActivatedArgs *this,
        Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType *value)
{
  *value = (Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType)this->m_nonAgileSelectedFolders.ptr_;
  return 0LL;
}
