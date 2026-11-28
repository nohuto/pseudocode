/*
 * XREFs of ?get_CompleteAction@CAddFolderSuggestionActivatedArgs@@UEAAJPEAW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x180092E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_CompleteAction(
        CAddFolderSuggestionActivatedArgs *this,
        Windows::Internal::AddFolderSuggestion::AddFolderSuggestionCompleteType *value)
{
  *value = (Windows::Internal::AddFolderSuggestion::AddFolderSuggestionCompleteType)this->m_libraryType;
  return 0LL;
}
