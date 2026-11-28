/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x1802A407C
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x1802984FC (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180299F6C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A37C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x1802A2C0C (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > _Last_arg)
{
  Windows::Data::Input::RadialControllerTool *Ptr; // rdi
  Windows::Data::Input::RadialControllerTool *Mylast; // r15
  Windows::Data::Input::RadialControllerTool *v9; // rbp
  Windows::Data::Input::RadialControllerTool *v10; // r15
  Windows::Data::Input::RadialControllerTool *i; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *v12; // rax

  Ptr = _Last_arg._Ptr;
  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::clear(this);
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    v9 = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
        Windows::Data::Input::RadialControllerTool::operator=(v9++, Ptr++);
      while ( Ptr != Mylast );
    }
    v10 = this->_Mylast;
    for ( i = v9; i != v10; ++i )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    this->_Mylast = v9;
  }
  v12 = result;
  result->_Ptr = _First_arg._Ptr;
  return v12;
}
