/*
 * XREFs of ??1?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180175AA4
 * Callers:
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$10 @ 0x1800DB11F (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$10.c)
 * Callees:
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180176B48 (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::~list<Microsoft::WRL::ComPtr<FullscreenEventListener>>(
        void **a1)
{
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear();
  operator delete(*a1);
}
