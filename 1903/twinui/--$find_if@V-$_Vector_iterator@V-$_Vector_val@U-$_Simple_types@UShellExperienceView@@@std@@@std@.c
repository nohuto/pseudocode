/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x18006B198
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A27C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A5F4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180113E78 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _Last,
        ShellExperienceViewFindByView _Pred)
{
  ShellExperienceView *i; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *v8; // rax

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    if ( SHIsSameObject(i->_viewWrapper.ptr_, _Pred._viewWrapper) )
      break;
  }
  v8 = result;
  result->_Ptr = i;
  return v8;
}
