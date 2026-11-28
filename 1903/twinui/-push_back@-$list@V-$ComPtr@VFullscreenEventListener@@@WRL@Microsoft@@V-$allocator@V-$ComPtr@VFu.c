/*
 * XREFs of ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x18008DFCC
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008DF54 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x18008E02C (--$_Buynode@AEBV-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@VFulls.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(
        std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *this,
        const Microsoft::WRL::ComPtr<FullscreenEventListener> *_Val)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *Myhead; // rdi
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *v4; // r8
  unsigned __int64 Mysize; // rax

  Myhead = this->_Myhead;
  v4 = std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
         this,
         this->_Myhead,
         this->_Myhead->_Prev,
         _Val);
  Mysize = this->_Mysize;
  if ( Mysize == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  this->_Mysize = Mysize + 1;
  Myhead->_Prev = v4;
  v4->_Prev->_Next = v4;
}
