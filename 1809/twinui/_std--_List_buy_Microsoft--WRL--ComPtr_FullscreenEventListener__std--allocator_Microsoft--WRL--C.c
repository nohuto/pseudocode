/*
 * XREFs of _std::_List_buy_Microsoft::WRL::ComPtr_FullscreenEventListener__std::allocator_Microsoft::WRL::ComPtr_FullscreenEventListener_____::_Buynode_Microsoft::WRL::ComPtr_FullscreenEventListener__const_&___ptr64__::_1_::catch$0 @ 0x1800C51ED
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@2@_K@Z @ 0x180179A40 (-deallocate@-$_Wrap_alloc@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@Mi.c)
 */

void __fastcall __noreturn std::_List_buy_Microsoft::WRL::ComPtr_FullscreenEventListener__std::allocator_Microsoft::WRL::ComPtr_FullscreenEventListener_____::_Buynode_Microsoft::WRL::ComPtr_FullscreenEventListener__const_____ptr64__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::deallocate(
    a1,
    *(_QWORD *)(a2 + 64));
  throw;
}
