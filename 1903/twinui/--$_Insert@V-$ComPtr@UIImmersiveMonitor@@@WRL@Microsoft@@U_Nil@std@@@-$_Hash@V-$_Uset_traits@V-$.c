/*
 * XREFs of ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x18009C3BC
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18009C2E8 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18009C4D4 (-_Check_size@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_com.c)
 *     ??$_Buynode@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@1@PEAU21@0$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18009C52C (--$_Buynode@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@UIImmersiveMoni.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18009C73C (-_End@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V-.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18009C768 (-_Hashval@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compar.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >,bool> *__fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
        std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,0> > *this,
        std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >,bool> *result,
        Microsoft::WRL::ComPtr<IImmersiveMonitor> *_Val,
        std::_Nil a4)
{
  unsigned __int64 v7; // rsi
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Ptr; // rbx
  std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>> *Myfirst; // rcx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Next; // r13
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v11; // rdx
  unsigned __int64 Mysize; // rax
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Myhead; // rcx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v14; // rdi
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v15; // rax
  __int64 v16; // rsi
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> *v17; // rdx
  IUnknown *v19; // rdx
  IUnknown *v20; // rcx
  IImmersiveMonitor *v21; // rdx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Prev; // rdx
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v23; // rax
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *v24; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> _Plist; // [rsp+28h] [rbp-30h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]
  unsigned __int64 _Bucket; // [rsp+38h] [rbp-20h]

  v26 = -2LL;
  v7 = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Hashval(
         this,
         _Val);
  _Bucket = v7;
  Ptr = (std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *)std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_End(
                                                                               (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)this,
                                                                               (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *)&_Plist,
                                                                               v7)->_Ptr;
  while ( 1 )
  {
    Myfirst = (std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>> *)this->_Vec._Myfirst;
    if ( Ptr == Myfirst[v7]._Myhead )
      break;
    Ptr = Ptr->_Prev;
    v19 = Ptr->_Myval.ptr_;
    if ( !_Val->ptr_ && !v19 || (unsigned int)SHIsSameObject(_Val->ptr_, v19) )
    {
      v20 = Ptr->_Myval.ptr_;
      v21 = _Val->ptr_;
      if ( !v20 && !v21 || (unsigned int)SHIsSameObject(v20, v21) )
      {
        result->first._Ptr = Ptr;
        result->second = 0;
        return result;
      }
      Ptr = Ptr->_Next;
      break;
    }
  }
  Next = this->_List._Myhead->_Next;
  v11 = std::_List_buy<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::_Buynode<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
          Myfirst,
          Next,
          Next->_Prev,
          _Val);
  Mysize = this->_List._Mysize;
  if ( Mysize == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  this->_List._Mysize = Mysize + 1;
  Next->_Prev = v11;
  v11->_Prev->_Next = v11;
  Myhead = this->_List._Myhead;
  v14 = this->_List._Myhead->_Next;
  _Plist._Ptr = v14;
  v15 = v14->_Next;
  if ( Ptr != v14->_Next )
  {
    v14->_Prev->_Next = v15;
    v15->_Prev->_Next = Ptr;
    Ptr->_Prev->_Next = v14;
    Prev = Ptr->_Prev;
    Ptr->_Prev = v15->_Prev;
    v15->_Prev = v14->_Prev;
    v14->_Prev = Prev;
    Myhead = this->_List._Myhead;
  }
  v16 = 2 * v7;
  v17 = this->_Vec._Myfirst;
  if ( v17[v16]._Ptr == Myhead )
  {
    v17[v16]._Ptr = v14;
    this->_Vec._Myfirst[v16 + 1]._Ptr = v14;
  }
  else if ( v17[v16]._Ptr == Ptr )
  {
    v17[v16]._Ptr = v14;
  }
  else
  {
    v23 = v17[v16 + 1]._Ptr;
    v24 = v23->_Next;
    v17[v16 + 1] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0>)v23->_Next;
    if ( v24 != v14 )
      this->_Vec._Myfirst[v16 + 1]._Ptr = this->_Vec._Myfirst[v16 + 1]._Ptr->_Prev;
  }
  try
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Check_size(this);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      this,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > *)&_Plist,
      (std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >)_Plist._Ptr);
    throw;
  }
  result->first._Ptr = v14;
  result->second = 1;
  return result;
}
