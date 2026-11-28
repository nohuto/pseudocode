/*
 * XREFs of ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180198CCC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___ @ 0x18019862C (wil--details--ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___--_ScopeExitFn__lambda_da2d.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180198D70 (-DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180199060 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x1801992D8 (-Unregister@FullscreenEventListener@@QEAAJXZ.c)
 *     ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x180199868 (-erase@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

__int64 __fastcall CompactOverlayManager::ClearFullscreenListenerForMonitor(
        CompactOverlayManager *this,
        IImmersiveMonitor *monitor)
{
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *p_m_fullscreenListeners; // rsi
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *Myhead; // rdi
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener> > > > v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  std::_List_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<FullscreenEventListener> > > > result; // [rsp+30h] [rbp+8h] BYREF

  p_m_fullscreenListeners = &this->m_fullscreenListeners;
  Myhead = this->m_fullscreenListeners._Myhead;
  for ( v5._Ptr = Myhead->_Next;
        v5._Ptr != Myhead && !(unsigned int)SHIsSameObject(v5._Ptr->_Myval.ptr_->m_monitor.ptr_, monitor);
        v5._Ptr = v5._Ptr->_Next )
  {
    ;
  }
  if ( v5._Ptr != p_m_fullscreenListeners->_Myhead )
  {
    v6 = FullscreenEventListener::Unregister(v5._Ptr->_Myval.ptr_);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x24Du,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v6);
      return v7;
    }
    std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::erase(p_m_fullscreenListeners, &result, v5);
  }
  return 0LL;
}
