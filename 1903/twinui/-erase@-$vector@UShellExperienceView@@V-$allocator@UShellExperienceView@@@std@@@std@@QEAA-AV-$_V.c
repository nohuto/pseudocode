/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x180114370
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180113E78 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180069FC8 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006A0A0 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *__fastcall std::vector<ShellExperienceView>::erase(
        std::vector<ShellExperienceView> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _Last_arg)
{
  ShellExperienceView *Myfirst; // rdi
  ShellExperienceView *Ptr; // rbp
  ShellExperienceView *Mylast; // r14
  ShellExperienceView *v10; // r14
  ShellExperienceView *i; // rbp
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *v12; // rax

  Myfirst = this->_Myfirst;
  Ptr = _Last_arg._Ptr;
  if ( _First_arg._Ptr == this->_Myfirst )
  {
    Mylast = this->_Mylast;
    if ( _Last_arg._Ptr == Mylast )
    {
      if ( Myfirst != Mylast )
      {
        do
          ShellExperienceView::~ShellExperienceView(Myfirst++);
        while ( Myfirst != Mylast );
        Myfirst = this->_Myfirst;
      }
LABEL_12:
      this->_Mylast = Myfirst;
      goto LABEL_13;
    }
  }
  if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    v10 = this->_Mylast;
    Myfirst = _First_arg._Ptr;
    if ( _Last_arg._Ptr != v10 )
    {
      do
        ShellExperienceView::operator=(Myfirst++, Ptr++);
      while ( Ptr != v10 );
      v10 = this->_Mylast;
    }
    for ( i = Myfirst; i != v10; ++i )
      ShellExperienceView::~ShellExperienceView(i);
    goto LABEL_12;
  }
LABEL_13:
  v12 = result;
  result->_Ptr = _First_arg._Ptr;
  return v12;
}
