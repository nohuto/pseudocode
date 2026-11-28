/*
 * XREFs of ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x18009CDC0
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x180023DE0 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007151C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x18009E89C (_lambda_39e38249e29d251299260812f130a1e7_--operator().c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x18009A700 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18009C73C (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18009CEFC (-_Check_size@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x18009CF54 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *__fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *result,
        HWND__ **_Val,
        std::_Nil a4)
{
  unsigned __int64 v7; // rsi
  std::_List_node<HWND__ *,void *> *Ptr; // rbx
  __int64 v9; // rsi
  std::_List_buy<HWND__ *> *Myfirst; // rcx
  std::_List_node<HWND__ *,void *> *Next; // r13
  std::_List_node<HWND__ *,void *> *v12; // rdx
  unsigned __int64 Mysize; // rax
  std::_List_node<HWND__ *,void *> *Myhead; // rcx
  std::_List_node<HWND__ *,void *> *v15; // rdi
  std::_List_node<HWND__ *,void *> *v16; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v17; // rdx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v18; // rax
  std::_List_node<HWND__ *,void *> *Prev; // rdx
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *v20; // rax
  std::_List_node<HWND__ *,void *> *v21; // rax
  std::_List_node<HWND__ *,void *> *v22; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v23; // rdx
  std::_List_node<HWND__ *,void *> *v24; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> resulta; // [rsp+30h] [rbp-28h] BYREF

  v7 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         this,
         _Val);
  Ptr = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
          this,
          &resulta,
          v7)->_Ptr;
  v9 = 2 * v7;
  Myfirst = (std::_List_buy<HWND__ *> *)this->_Vec._Myfirst;
  while ( Ptr != Myfirst[(unsigned __int64)v9 / 2]._Myhead )
  {
    Ptr = Ptr->_Prev;
    if ( *_Val == Ptr->_Myval )
    {
      result->first._Ptr = Ptr;
      result->second = 0;
      return result;
    }
  }
  Next = this->_List._Myhead->_Next;
  v12 = std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(Myfirst, Next, Next->_Prev, _Val);
  Mysize = this->_List._Mysize;
  if ( Mysize == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  this->_List._Mysize = Mysize + 1;
  Next->_Prev = v12;
  v12->_Prev->_Next = v12;
  Myhead = this->_List._Myhead;
  v15 = this->_List._Myhead->_Next;
  v16 = v15->_Next;
  if ( Ptr != v15->_Next )
  {
    v15->_Prev->_Next = v16;
    v16->_Prev->_Next = Ptr;
    Ptr->_Prev->_Next = v15;
    Prev = Ptr->_Prev;
    Ptr->_Prev = v16->_Prev;
    v16->_Prev = v15->_Prev;
    v15->_Prev = Prev;
    Myhead = this->_List._Myhead;
  }
  v17 = this->_Vec._Myfirst;
  if ( v17[v9]._Ptr == Myhead )
  {
    v17[v9]._Ptr = v15;
    v18 = this->_Vec._Myfirst;
    v18[v9 + 1]._Ptr = v15;
  }
  else if ( v17[v9]._Ptr == Ptr )
  {
    v17[v9]._Ptr = v15;
  }
  else
  {
    v21 = v17[v9 + 1]._Ptr;
    v22 = v21->_Next;
    v17[v9 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>)v21->_Next;
    if ( v22 != v15 )
    {
      v23 = this->_Vec._Myfirst;
      v24 = v23[v9 + 1]._Ptr;
      v23[v9 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0>)v24->_Prev;
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size(this);
    result->first._Ptr = v15;
    result->second = 1;
    v20 = result;
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
      this,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&resulta,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >)v15);
    throw;
  }
  return v20;
}
