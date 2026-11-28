/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180198654
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$9 @ 0x1800D944F (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$9.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$12 @ 0x1800D9481 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$12.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18009C5F0 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::~_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>(
        std::unordered_set<Microsoft::WRL::ComPtr<IImmersiveMonitor>> *this)
{
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> *Myfirst; // rcx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear(&this->_List);
  operator delete(this->_List._Myhead);
}
