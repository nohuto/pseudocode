/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18009B2C8
 * Callers:
 *     _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator() @ 0x18009A0B0 (_lambda_9f0fe283dc04705d5db8f0bd7794bdf8_--operator().c)
 * Callees:
 *     <none>
 */

std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *result,
        HWND__ **_Keyval)
{
  unsigned __int64 v5; // r9
  unsigned __int64 i; // r10
  __int64 v7; // rax
  unsigned __int64 Mask; // r8
  unsigned __int64 v9; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // r9
  __int64 v11; // r10
  std::_List_node<HWND__ *,void *> *Myhead; // r8
  std::_List_node<HWND__ *,void *> *j; // rax
  std::_List_node<HWND__ *,void *> *Next; // rcx

  v5 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
  {
    v7 = *((unsigned __int8 *)_Keyval + i);
    v5 = 0x100000001B3LL * (v7 ^ v5);
  }
  Mask = this->_Mask;
  v9 = Mask & (v5 ^ HIDWORD(v5));
  if ( this->_Maxidx <= v9 )
    v9 += -1LL - (Mask >> 1);
  Myfirst = this->_Vec._Myfirst;
  v11 = 2 * v9;
  Myhead = this->_List._Myhead;
  for ( j = Myfirst[2 * v9]._Ptr; ; j = j->_Next )
  {
    if ( Myfirst[v11]._Ptr == Myhead )
      Next = this->_List._Myhead;
    else
      Next = Myfirst[v11 + 1]._Ptr->_Next;
    if ( j == Next )
    {
      result->_Ptr = Myhead;
      return result;
    }
    if ( j->_Myval == *_Keyval )
      break;
  }
  result->_Ptr = j;
  return result;
}
