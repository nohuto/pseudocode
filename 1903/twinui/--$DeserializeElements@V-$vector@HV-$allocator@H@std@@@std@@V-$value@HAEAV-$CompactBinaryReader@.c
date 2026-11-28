/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18028890C
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180288DE4 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180289EF4 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x180296388 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x180298A14 (-erase@-$vector@HV-$allocator@H@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

void __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        std::vector<int> *var,
        const bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void> *element,
        unsigned int size)
{
  int *Myfirst; // rcx
  unsigned __int64 v6; // rax
  int *Mylast; // rdi
  int *i; // rbx
  bond::CompactBinaryReader<bond::InputBuffer> *m_input; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > result; // [rsp+40h] [rbp+8h] BYREF
  unsigned int value; // [rsp+50h] [rbp+18h] BYREF

  value = 0;
  Myfirst = var->_Myfirst;
  v6 = var->_Mylast - Myfirst;
  if ( size >= v6 )
  {
    if ( size > v6 )
      std::vector<int>::_Insert_n(
        var,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)var->_Mylast,
        size - v6,
        (const int *)&value);
  }
  else
  {
    std::vector<int>::erase(
      var,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)&Myfirst[size],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)var->_Mylast);
  }
  Mylast = var->_Mylast;
  for ( i = var->_Myfirst; i != Mylast; ++i )
  {
    m_input = element->m_input;
    element->m_skip = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&m_input->m_input, &value);
    *i = -(value & 1) ^ (value >> 1);
  }
}
