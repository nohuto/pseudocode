/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAAXPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@2@_K@Z @ 0x18012823C
 * Callers:
 *     _std::_List_buy_Microsoft::WRL::ComPtr_FullscreenEventListener__std::allocator_Microsoft::WRL::ComPtr_FullscreenEventListener_____::_Buynode_Microsoft::WRL::ComPtr_FullscreenEventListener__const_&___ptr64__::_1_::catch$0 @ 0x180125D1E (_std--_List_buy_Microsoft--WRL--ComPtr_FullscreenEventListener__std--allocator_Microsoft--WRL--C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::deallocate(
        __int64 a1,
        void *a2)
{
  operator delete(a2);
}
