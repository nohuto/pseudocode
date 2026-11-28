/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180362730
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@1@Z @ 0x18002DF30 (--$_Insert_at@AEAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_std::unique_ptr_SmartCookie_std::default_delete_SmartCookie____std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__std::unique_ptr_SmartCookie_std::default_delete_SmartCookie________0___::_Insert_nohint_std::pair_unsigned_long_const__std::unique_ptr_SmartCookie_std::default_delete_SmartCookie______&_std::_Tree_node_std::pair_unsigned_long_const__std::unique_ptr_SmartCookie_std::default_delete_SmartCookie______void_______::_1_::catch$3 @ 0x1800DA279 (_std--_Tree_std--_Tmap_traits_unsigned_long_std--unique_ptr_SmartCookie_std--default_delete_Smar.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > >,0> > *this,
        std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *_Newnode)
{
  SmartCookie *Myptr; // rbx
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx

  Myptr = _Newnode->_Myval.second._Myptr;
  if ( Myptr )
  {
    SmartCookie::Unregister(_Newnode->_Myval.second._Myptr);
    f = Myptr->m_unregisterFunction.__f_;
    if ( f )
      f->destroy(f);
    operator delete(Myptr);
  }
  operator delete(_Newnode);
}
