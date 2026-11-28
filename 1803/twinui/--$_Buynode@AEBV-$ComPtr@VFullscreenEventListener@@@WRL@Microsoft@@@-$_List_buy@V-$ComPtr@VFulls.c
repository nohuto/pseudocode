/*
 * XREFs of ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x180125CE0
 * Callers:
 *     ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x1801283A4 (-push_back@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFu.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x180127E20 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@VFullscreenEventListener@@@WRL@Micros.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGesture@@U?$ChainInterfaces@UIVirtualDesktopGestureHandlerPrivate@@UIVirtualDesktopGestureHandler@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18035EAB4 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpad.c)
 */

__int64 __fastcall std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>::_Buynode0(a1);
  v6 = v5;
  v9 = v5;
  try
  {
    v7 = *a4;
    *(_QWORD *)(v5 + 16) = *a4;
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGesture,Microsoft::WRL::ChainInterfaces<IVirtualDesktopGestureHandlerPrivate,IVirtualDesktopGestureHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::InternalAddRef(v7);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::deallocate(
      v7,
      v9);
    throw;
  }
  return v6;
}
