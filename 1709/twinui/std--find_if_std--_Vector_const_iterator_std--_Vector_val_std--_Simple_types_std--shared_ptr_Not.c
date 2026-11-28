/*
 * XREFs of std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___ @ 0x18031619C
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x180319FA0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::MatchesWindow @ 0x18031A488 (_anonymous_namespace_--MatchesWindow.c)
 */

std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *__fastcall std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_13691b5a2b86670c626900628bbb7e07___(
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > _First,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > _Last,
        NotesManager::IsFocusOnAnyNote::__l2::<lambda_13691b5a2b86670c626900628bbb7e07> _Pred)
{
  std::shared_ptr<NotesManager::ViewInfo> *i; // rsi
  NotesManager::ViewInfo *Ptr; // rax
  HRESULT v9; // eax
  bool v10; // dl
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *v11; // rax
  bool pMatches; // [rsp+30h] [rbp+8h] BYREF

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    Ptr = i->_Ptr;
    pMatches = 0;
    v9 = anonymous_namespace_::MatchesWindow(
           Ptr->m_view.ptr_,
           Ptr->m_frameWrapper.ptr_,
           _Pred.currentForegroundWindow,
           &pMatches);
    v10 = 0;
    if ( !v9 )
      v10 = pMatches;
    if ( v10 )
      break;
  }
  v11 = result;
  result->_Ptr = i;
  return v11;
}
