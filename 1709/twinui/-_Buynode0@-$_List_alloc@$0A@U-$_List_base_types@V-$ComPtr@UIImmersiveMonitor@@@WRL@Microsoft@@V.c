/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x180028708
 * Callers:
 *     ??0FullscreenEventListener@@QEAA@XZ @ 0x18001FA88 (--0FullscreenEventListener@@QEAA@XZ.c)
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ @ 0x18002E138 (--0CGlobalRudeWindowManager@@QEAA@XZ.c)
 *     ??0CompactOverlayManager@@QEAA@XZ @ 0x18004D40C (--0CompactOverlayManager@@QEAA@XZ.c)
 *     ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1800AC564 (--$_Buynode@AEBV-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@VFulls.c)
 *     ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1800E4278 (--$_Buynode@AEBQEAUHWND__@@@-$_List_buy@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAPEA.c)
 *     ??$_Buynode@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@1@PEAU21@0$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x1800E4670 (--$_Buynode@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@UIImmersiveMoni.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *__fastcall std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
        std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>> > *this,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Next,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Prev)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *result; // rax

  result = (std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *)operator new(0x18uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !_Next )
  {
    _Next = result;
    _Prev = result;
  }
  try
  {
    result->_Next = _Next;
    if ( result != (std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *)-8LL )
      result->_Prev = _Prev;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
