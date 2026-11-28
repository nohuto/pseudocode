/*
 * XREFs of ?get_LibraryType@CAddFolderSuggestionActivatedArgs@@UEAAJPEAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1800B86D0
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
