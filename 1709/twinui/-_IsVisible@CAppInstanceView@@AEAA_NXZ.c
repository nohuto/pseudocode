/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180352B6C
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x180348B40 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180350410 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18035370C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CAppInstanceView::_IsVisible(CAppInstanceView *this)
{
  IHostedApplicationBridgeWindow *ptr; // rcx
  char v2; // bl

  ptr = this->_spBridge.ptr_;
  v2 = 0;
  if ( ptr )
    return ptr->IsApplicationVisible(ptr) != 0;
  return v2;
}
