/*
 * XREFs of ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x1800E3EF4
 * Callers:
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800E3E80 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x1801E21C0 (-FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18004D550 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x1800E4324 (--$_Insert@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@V-$.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800E459C (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenEventListener::UpdateFullscreenStatus(FullscreenEventListener *this)
{
  bool v1; // al
  CompactOverlayManager *ptr; // rbx
  std::_Nil v3; // r9
  HRESULT updated; // eax
  HRESULT v5; // ebx
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >,bool> result; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = this->m_fullscreenUWA || this->m_rudeWindows._List._Mysize;
  ptr = this->m_manager.ptr_;
  v9.ptr_ = (IAppLayoutItem *)this->m_monitor.ptr_;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
      &ptr->m_currentFullscreenMonitors,
      &result,
      (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v9,
      v3);
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      &ptr->m_currentFullscreenMonitors,
      (const Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v9);
  updated = CompactOverlayManager::UpdateElevatedZOrder(ptr);
  v5 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDBu,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      updated);
  else
    v5 = 0;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xA2u,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v5);
  return (unsigned int)v5;
}
