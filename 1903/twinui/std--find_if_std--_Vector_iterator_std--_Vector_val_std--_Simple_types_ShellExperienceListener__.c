/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___ @ 0x18006A840
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006A5F4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > _Last,
        CShellExperienceDispatcher::_OnNavigateToView::__l6::<lambda_d98ce7ba9d50f524bf721f54c5296cbc> _Pred)
{
  ShellExperienceListener *i; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > *v8; // rax

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    if ( i->_isDefaultHandlerForAumid
      && !Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
            i->_registration.ptr_->_aumid.hstr_,
            _Pred.aumid->hstr_) )
    {
      break;
    }
  }
  v8 = result;
  result->_Ptr = i;
  return v8;
}
