/*
 * XREFs of ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x180259A84
 * Callers:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025A04C (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QE.c)
 * Callees:
 *     <none>
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > > *__fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::erase(
        std::vector<_PDH_RAW_COUNTER_ITEM_W> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > > _Last_arg)
{
  _PDH_RAW_COUNTER_ITEM_W *Mylast; // rbx
  _PDH_RAW_COUNTER_ITEM_W *Ptr; // r11
  _FILETIME *p_TimeStamp; // rdx
  signed __int64 v8; // r9
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > > *v9; // rax

  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    Ptr = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      p_TimeStamp = &_First_arg._Ptr->RawValue.TimeStamp;
      v8 = (char *)_Last_arg._Ptr - (char *)_First_arg._Ptr;
      do
      {
        Ptr->szName = *(wchar_t **)((char *)p_TimeStamp + v8 - 12);
        ++Ptr;
        p_TimeStamp[-1].dwHighDateTime = *(_DWORD *)((char *)p_TimeStamp + v8 - 4);
        *p_TimeStamp = *(_FILETIME *)((char *)p_TimeStamp + v8);
        *(_FILETIME *)((char *)p_TimeStamp + 12) = *(_FILETIME *)((char *)p_TimeStamp + v8 + 12);
        *(_FILETIME *)((char *)p_TimeStamp + 20) = *(_FILETIME *)((char *)p_TimeStamp + v8 + 20);
        p_TimeStamp[3].dwHighDateTime = *(unsigned int *)((char *)&p_TimeStamp[3].dwHighDateTime + v8);
        p_TimeStamp += 6;
      }
      while ( (_PDH_RAW_COUNTER_ITEM_W *)((char *)&p_TimeStamp[-1] + v8 - 4) != Mylast );
    }
    this->_Mylast = Ptr;
  }
  v9 = result;
  result->_Ptr = _First_arg._Ptr;
  return v9;
}
