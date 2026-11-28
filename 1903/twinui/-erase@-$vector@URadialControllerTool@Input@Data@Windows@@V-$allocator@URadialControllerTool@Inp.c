/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x180298B38
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x18028D030 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18028EFD4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F45C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x1802979FC (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > _Last_arg)
{
  Windows::Data::Input::RadialControllerTool *Ptr; // rdi
  Windows::Data::Input::RadialControllerTool *Mylast; // r14
  Windows::Data::Input::RadialControllerTool *v9; // rbp
  Windows::Data::Input::RadialControllerTool *i; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > *v11; // rax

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
      Mylast = this->_Mylast;
    }
    for ( i = v9; i != Mylast; ++i )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    this->_Mylast = v9;
  }
  v11 = result;
  result->_Ptr = _First_arg._Ptr;
  return v11;
}
