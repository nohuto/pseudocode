/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@2@V32@@Z @ 0x180199764
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18009C570 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::_Uhash_compare_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::hash_Microsoft::WRL::ComPtr_IImmersiveMonitor____std::equal_to_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::allocator_Microsoft::WRL::ComPtr_IImmersiveMonitor____0___::_Insert_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::_Nil__::_1_::catch$0 @ 0x1800DB26F (_std--_Hash_std--_Uset_traits_Microsoft--WRL--ComPtr_IImmersiveMonitor__std--_Uhash_ea_1800DB26F.c)
 *     _std::_Hash_std::_Uset_traits_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::_Uhash_compare_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::hash_Microsoft::WRL::ComPtr_IImmersiveMonitor____std::equal_to_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::allocator_Microsoft::WRL::ComPtr_IImmersiveMonitor____0___::_Insert_Microsoft::WRL::ComPtr_IImmersiveMonitor__const_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::_Iterator_base0____::_1_::catch$0 @ 0x180198567 (_std--_Hash_std--_Uset_traits_Microsoft--WRL--ComPtr_IImmersiveMonitor__std--_Uhash_ea_180198567.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18009C768 (-_Hashval@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compar.c)
 *     ?erase@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x1801997F4 (-erase@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > *__fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
        std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor> >,0> > *this,
        std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > *result,
        std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > _Plist)
{
  unsigned __int64 v6; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> *Myfirst; // rcx
  __int64 v8; // r8
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Myhead; // rax
  std::_List_node<Microsoft::WRL::ComPtr<IImmersiveMonitor>,void *> *Ptr; // rcx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > *v11; // rax
  std::_List_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > > resulta; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Hashval(
         this,
         &_Plist._Ptr->_Myval);
  Myfirst = this->_Vec._Myfirst;
  v8 = 2 * v6;
  if ( Myfirst[2 * v6 + 1]._Ptr == _Plist._Ptr )
  {
    if ( Myfirst[2 * v6]._Ptr == _Plist._Ptr )
    {
      Myfirst[2 * v6] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0>)this->_List._Myhead;
      Myfirst = this->_Vec._Myfirst;
      Myhead = this->_List._Myhead;
    }
    else
    {
      Myhead = _Plist._Ptr->_Prev;
    }
    Myfirst[v8 + 1]._Ptr = Myhead;
  }
  else if ( Myfirst[2 * v6]._Ptr == _Plist._Ptr )
  {
    Myfirst[2 * v6] = (std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0>)_Plist._Ptr->_Next;
  }
  Ptr = std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::erase(&this->_List, &resulta, _Plist)->_Ptr;
  v11 = result;
  result->_Ptr = Ptr;
  return v11;
}
