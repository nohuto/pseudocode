/*
 * XREFs of ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1801283A4
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012745C (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180058764 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x180125CE0 (--$_Buynode@AEBV-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@-$_List_buy@V-$ComPtr@VFulls.c)
 */

__int64 *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 *result; // rax

  v2 = *a1;
  v4 = std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
         (__int64)a1,
         *a1,
         *(_QWORD *)(*a1 + 8),
         a2);
  v5 = a1[1];
  if ( v5 == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = v5 + 1;
  *(_QWORD *)(v2 + 8) = v4;
  result = *(__int64 **)(v4 + 8);
  *result = v4;
  return result;
}
