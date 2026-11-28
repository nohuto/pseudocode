/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800762F8
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180075130 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18006B9D0 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x180082CC4 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // rcx
  CDefView *v3; // rcx
  int (*v4)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int v5; // eax
  HWND *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct IFolderView2 *v9; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    DisableAnimations();
    v2 = (DirectUI::Element *)*((_QWORD *)this + 15);
    v11 = 0;
    v10 = v2;
    DirectUI::Element::StartDefer(v2, &v11);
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
    v3 = (CDefView *)*((_QWORD *)this + 16);
    if ( v3 )
    {
      v4 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))v3;
      v5 = v4 == CDefView::QueryInterface
         ? CDefView::QueryInterface(v3, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v9)
         : ((__int64 (__fastcall *)(CDefView *, GUID *, struct IFolderView2 **))v4)(
             v3,
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v9);
      if ( v5 >= 0 )
      {
        DUI_ApplyLayoutStateToView(v9, 0LL);
        ((void (__fastcall *)(struct IFolderView2 *))v9->lpVtbl->Release)(v9);
      }
    }
    v6 = (HWND *)*((_QWORD *)this + 18);
    if ( v6 )
      CDUIView::DetachListview(v6);
    v7 = *((_QWORD *)this + 13);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
    EnableAnimations(v8);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
}
