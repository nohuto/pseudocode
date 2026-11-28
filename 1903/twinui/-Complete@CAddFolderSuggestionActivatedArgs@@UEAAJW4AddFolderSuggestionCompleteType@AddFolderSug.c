/*
 * XREFs of ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803EDC40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::Complete(
        CAddFolderSuggestionActivatedArgs *this,
        Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType completeAction)
{
  IAgileReference *ptr; // rdi
  DWORD v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->m_selectedFolders.ptr_;
  this->m_libraryType = completeAction;
  v4 = WaitForSingleObjectEx(ptr, 0, 0);
  if ( v4 == 258 )
  {
    wil::details::SetEvent(this->m_selectedFolders.ptr_);
  }
  else if ( v4 || WaitForSingleObjectEx(ptr, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x9C8u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  return 0LL;
}
