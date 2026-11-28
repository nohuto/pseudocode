/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x18031EAD4
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x180313D80 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x18031C0A0 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18031F73C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
