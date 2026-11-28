/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180446A94
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180060838 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000DEF4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1804464E8 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180446544 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180446804 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x180446A04 (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > *__fastcall std::vector<bond::StructDef>::erase(
        std::vector<bond::StructDef> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > _Last_arg)
{
  bond::StructDef *Mylast; // r14
  bond::StructDef *Ptr; // rbp
  signed __int64 v9; // rbx
  bond::TypeDef **p_m_value; // rbx
  bond::TypeDef *v11; // r15
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<bond::StructDef> > > *v12; // rax

  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    std::vector<bond::StructDef>::clear(this);
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    Ptr = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      v9 = (char *)_Last_arg._Ptr - (char *)_First_arg._Ptr;
      do
      {
        bond::Metadata::operator=(&Ptr->metadata, (const bond::Metadata *)((char *)&Ptr->metadata + v9));
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(
          &Ptr->base_def,
          (const bond::nullable<bond::TypeDef,bond::detail::no_allocator,0> *)((char *)&Ptr->base_def + v9));
        std::vector<bond::FieldDef>::operator=(
          &Ptr->fields,
          (const std::vector<bond::FieldDef> *)((char *)&Ptr->fields + v9));
        ++Ptr;
      }
      while ( (bond::StructDef *)((char *)Ptr + v9) != Mylast );
      Mylast = this->_Mylast;
    }
    if ( Ptr != Mylast )
    {
      p_m_value = &Ptr->base_def.m_value;
      do
      {
        std::vector<bond::FieldDef>::_Tidy((std::vector<bond::FieldDef> *)(p_m_value + 1));
        v11 = *p_m_value;
        if ( *p_m_value )
        {
          bond::TypeDef::~TypeDef(*p_m_value);
          operator delete(v11);
          *p_m_value = 0LL;
        }
        bond::Metadata::~Metadata((bond::Metadata *)(p_m_value - 24));
        p_m_value += 28;
      }
      while ( p_m_value - 24 != (bond::TypeDef **)Mylast );
    }
    this->_Mylast = Ptr;
  }
  v12 = result;
  result->_Ptr = _First_arg._Ptr;
  return v12;
}
