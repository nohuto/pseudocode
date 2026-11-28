/*
 * XREFs of ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x180199868
 * Callers:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180198CCC (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180039920 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 */

std::_List_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener> > > > *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::erase(
        std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *this,
        std::_List_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener> > > > *result,
        std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener> > > > _Where)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *Next; // rdi
  std::_List_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener> > > > *v7; // rax

  Next = _Where._Ptr->_Next;
  if ( _Where._Ptr != this->_Myhead )
  {
    _Where._Ptr->_Prev->_Next = Next;
    _Where._Ptr->_Next->_Prev = _Where._Ptr->_Prev;
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)&_Where._Ptr->_Myval);
    operator delete(_Where._Ptr);
    --this->_Mysize;
  }
  v7 = result;
  result->_Ptr = Next;
  return v7;
}
