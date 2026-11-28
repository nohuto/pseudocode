/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x180316214
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180336270 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::MatchesWindow @ 0x18031A488 (_anonymous_namespace_--MatchesWindow.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > _Last,
        NotesManager::_SetFocusToAnotherView::__l16::<lambda_8475d1d852b578ba6baa2d74cdefacd9> *_Pred)
{
  std::shared_ptr<NotesManager::ViewInfo> *i; // rdi
  NotesManager::ViewInfo *Ptr; // rax
  HRESULT v8; // eax
  bool v9; // dl
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *v10; // rax
  __int128 hwnd; // [rsp+20h] [rbp-18h]
  bool pMatches; // [rsp+40h] [rbp+8h] BYREF

  hwnd = (__int128)*_Pred;
  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    ++**((_DWORD **)&hwnd + 1);
    Ptr = i->_Ptr;
    pMatches = 0;
    v8 = anonymous_namespace_::MatchesWindow(Ptr->m_view.ptr_, Ptr->m_frameWrapper.ptr_, (HWND__ *const)hwnd, &pMatches);
    v9 = 0;
    if ( !v8 )
      v9 = pMatches;
    if ( v9 )
      break;
  }
  v10 = result;
  result->_Ptr = i;
  return v10;
}
