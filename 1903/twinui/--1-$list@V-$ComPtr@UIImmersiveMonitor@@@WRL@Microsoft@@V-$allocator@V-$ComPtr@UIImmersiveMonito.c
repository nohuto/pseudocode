/*
 * XREFs of ??1?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801986A4
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$13 @ 0x1800D9493 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$13.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18009C5F0 (-clear@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::~list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>> *this)
{
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::clear(this);
  operator delete(this->_Myhead);
}
