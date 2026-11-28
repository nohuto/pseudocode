/*
 * XREFs of ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x18004871C
 * Callers:
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800486B0 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x180127140 (-FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180021A08 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x180047A08 (--$_Insert@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@V-$.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x180047D04 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenEventListener::UpdateFullscreenStatus(FullscreenEventListener *this)
{
  bool v1; // al
  __int64 **v2; // rbx
  int updated; // eax
  int v4; // ebx
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IUnknown *v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_BYTE *)this + 344) || *((_QWORD *)this + 36);
  v2 = (__int64 **)*((_QWORD *)this + 3);
  v8 = (struct IUnknown *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
      v2 + 83,
      (__int64)v6,
      &v8);
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      (__int64 *)v2 + 83,
      (__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)v2);
  v4 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)updated);
  else
    v4 = 0;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    157LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
