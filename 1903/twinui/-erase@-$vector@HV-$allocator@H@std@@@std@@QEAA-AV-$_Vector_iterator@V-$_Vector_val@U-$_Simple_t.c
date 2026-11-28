/*
 * XREFs of ?erase@?$vector@HV?$allocator@H@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@0@Z @ 0x180298A14
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802887D4 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180288870 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18028890C (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *__fastcall std::vector<int>::erase(
        std::vector<int> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > > _Last_arg)
{
  size_t v7; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > > *v8; // rax

  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    v7 = ((char *)this->_Mylast - (char *)_Last_arg._Ptr) & 0xFFFFFFFFFFFFFFFCuLL;
    memmove_0(_First_arg._Ptr, _Last_arg._Ptr, v7);
    this->_Mylast = (int *)((char *)_First_arg._Ptr + v7);
  }
  v8 = result;
  result->_Ptr = _First_arg._Ptr;
  return v8;
}
