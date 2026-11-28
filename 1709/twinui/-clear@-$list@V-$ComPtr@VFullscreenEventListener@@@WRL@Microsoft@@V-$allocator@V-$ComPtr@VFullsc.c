/*
 * XREFs of ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801E39BC
 * Callers:
 *     ??1?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E17E0 (--1-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullscreen.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x1801E18A4 (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801E3620 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(
        std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *this)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *Next; // rsi
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *v3; // rbx

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v3 = Next->_Next;
      Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&Next->_Myval);
      operator delete(Next);
      Next = v3;
    }
    while ( v3 != this->_Myhead );
  }
}
