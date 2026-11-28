/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800BA880
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800B9F30 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x1800FC1A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18005E8C4 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800BA9D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x1800FAFFC (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // rcx
  int (__fastcall ***v3)(_QWORD, GUID *, struct IFolderView2 **); // rcx
  CDUIView *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct IFolderView2 *v7; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v8; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    DisableAnimations();
    v2 = (DirectUI::Element *)*((_QWORD *)this + 15);
    v9 = 0;
    v8 = v2;
    DirectUI::Element::StartDefer(v2, &v9);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_RemoveInnerObject,
      0LL);
    v3 = (int (__fastcall ***)(_QWORD, GUID *, struct IFolderView2 **))*((_QWORD *)this + 16);
    if ( v3 && (**v3)(v3, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v7) >= 0 )
    {
      DUI_ApplyLayoutStateToView(v7, 0LL);
      ((void (__fastcall *)(struct IFolderView2 *))v7->lpVtbl->Release)(v7);
    }
    v4 = (CDUIView *)*((_QWORD *)this + 18);
    if ( v4 )
      CDUIView::DetachListview(v4);
    v5 = *((_QWORD *)this + 13);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
    EnableAnimations(v6);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
  }
}
