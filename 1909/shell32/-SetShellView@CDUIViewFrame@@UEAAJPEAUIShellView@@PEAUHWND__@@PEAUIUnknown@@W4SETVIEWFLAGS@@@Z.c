/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800BA590
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800B9F30 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18004D9E8 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18005E8C4 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800BA9D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x1800BB538 (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800BD110 (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800BD1B4 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1800CD6B0 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  DirectUI::Element **v8; // rdi
  int v9; // r15d
  void *v10; // rcx
  struct DirectUI::Element *ListviewHostElement; // rsi
  DirectUI::Element *v12; // rcx
  __int64 v13; // rcx
  struct IFolderView2 *v16; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v18; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v18 = *(DirectUI::Element **)(a1 + 104);
  v19 = 0;
  DirectUI::Element::StartDefer(v18, &v19);
  v8 = (DirectUI::Element **)(a1 + 128);
  v9 = 0;
  if ( *(_QWORD *)(a1 + 128) && *(IUnknown **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_22;
  if ( *(IUnknown **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v16) < 0 )
    {
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_DefView,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_9;
      }
      v10 = ppvOut;
    }
    else
    {
      if ( ((int (__fastcall *)(struct IFolderView2 *, void **))v16->lpVtbl->GetCurrentViewMode)(v16, &ppvOut) >= 0
        && ((unsigned __int8)ppvOut & 1) == 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
      }
      v10 = v16;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_9:
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
  }
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set((IUnknown **)(a1 + 112), a2);
  CDUIViewFrame::_ConnectShellView((CDUIViewFrame *)(a1 - 16));
  CDUIViewFrame::_UpdateNamespaceID((CDUIViewFrame *)(a1 - 16));
  if ( !*(_DWORD *)(a1 + 276) || *(_DWORD *)(a1 + 288) && *v8 || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 304), a4);
  }
  else
  {
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    IUnknown_Set((IUnknown **)(a1 - 8), a4);
    SafeRelease<IItemCollection>((__int64 *)(a1 + 304));
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      (a1 + 8) & -(__int64)(a1 != 16));
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((DirectUI::Element **)(a1 - 16));
    if ( ListviewHostElement )
    {
      v12 = *v8;
      if ( *v8 )
      {
        DirectUI::Element::Destroy(v12, 1);
        *v8 = 0LL;
      }
      v9 = CDUIView::Create((unsigned int)v12, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 128));
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v8, 4);
        DirectUI::Element::SetID(*v8, L"listview");
        v9 = DirectUI::Element::Add(ListviewHostElement, *v8);
      }
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFolderView2 **))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v16) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v16, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v16->lpVtbl->Release)(v16);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_22:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
  EnableAnimations(v13);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
  return (unsigned int)v9;
}
