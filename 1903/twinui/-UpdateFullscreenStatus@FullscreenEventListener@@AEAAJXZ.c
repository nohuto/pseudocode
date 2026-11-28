/*
 * XREFs of ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18009C2E8
 * Callers:
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009C2C0 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x180198FB0 (-FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18003561C (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x18009C3BC (--$_Insert@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@V-$.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x18009C570 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenEventListener::UpdateFullscreenStatus(FullscreenEventListener *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  bool v4; // al
  IImmersiveMonitor *ptr; // rcx
  CompactOverlayManager *v6; // rbx
  std::_Nil v7; // r9
  HRESULT updated; // eax
  HRESULT v9; // ebx
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > > >,bool> result; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  int isMonitorRude; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = this->m_rudeWindowManager.ptr_->IsMonitorRude(this->m_rudeWindowManager.ptr_, &isMonitorRude);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Du,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      v2);
    return v3;
  }
  else
  {
    v4 = isMonitorRude || this->m_fullscreenUWA;
    ptr = this->m_monitor.ptr_;
    v6 = this->m_manager.ptr_;
    v14.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
        &v6->m_currentFullscreenMonitors,
        &result,
        (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v14,
        v7);
    }
    else
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
        &v6->m_currentFullscreenMonitors,
        (const Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&v14);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14);
    updated = CompactOverlayManager::UpdateElevatedZOrder(v6);
    v9 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC8u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        updated);
    else
      v9 = 0;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Eu,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v9);
      return (unsigned int)v9;
    }
    else
    {
      return 0LL;
    }
  }
}
