/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x180074E60
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18006CA10 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x180074150 (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18007554C (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800755EC (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x180075E08 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x18007A670 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E0E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x180082CC4 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18009F2C4 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, CDefView *a2, HWND a3, IUnknown *a4, char a5)
{
  DirectUI::Element **v8; // rdi
  int v9; // r15d
  int (*v10)(CDefView *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  HRESULT (__stdcall *GetCurrentViewMode)(IFolderView2 *, UINT *); // rax
  int Status; // eax
  void *v14; // rcx
  struct DirectUI::Element *ListviewHostElement; // rsi
  DirectUI::Element *v16; // rcx
  struct IFolderView2 *v19; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v21; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v21 = *(DirectUI::Element **)(a1 + 104);
  v22 = 0;
  DirectUI::Element::StartDefer(v21, &v22);
  v8 = (DirectUI::Element **)(a1 + 128);
  v9 = 0;
  if ( *(_QWORD *)(a1 + 128) && *(CDefView **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_26;
  if ( *(CDefView **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    v10 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))a2;
    if ( v10 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(a2, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, (void **)&v19);
    else
      Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, struct IFolderView2 **))v10)(
                    a2,
                    &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                    &v19);
    if ( Interface < 0 )
    {
      if ( IUnknown_QueryService(
             (IUnknown *)a2,
             (const GUID *const)&SID_DefView,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_13;
      }
      v14 = ppvOut;
    }
    else
    {
      GetCurrentViewMode = v19->lpVtbl->GetCurrentViewMode;
      if ( (char *)GetCurrentViewMode == (char *)CDefView::GetStatus )
        Status = CDefView::GetStatus((CDefView *)v19, (enum DEFVIEWSTATUS *)&ppvOut);
      else
        Status = ((__int64 (__fastcall *)(struct IFolderView2 *, void **))GetCurrentViewMode)(v19, &ppvOut);
      if ( Status >= 0 && ((unsigned __int8)ppvOut & 1) == 0 )
        *(_DWORD *)(a1 + 280) = 1;
      v14 = v19;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_13:
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
  }
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set((IUnknown **)(a1 + 112), (IUnknown *)a2);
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
    SafeRelease<IUnknown>((CNavigationSite **)(a1 + 304));
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      (IUnknown *)((a1 + 8) & -(__int64)(a1 != 16)));
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)(a1 - 16));
    if ( ListviewHostElement )
    {
      v16 = *v8;
      if ( *v8 )
      {
        DirectUI::Element::Destroy(v16, 1);
        *v8 = 0LL;
      }
      v9 = CDUIView::Create((unsigned int)v16, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 128));
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v8, 4);
        DirectUI::Element::SetID(*v8, L"listview");
        v9 = DirectUI::Element::Add(ListviewHostElement, *v8);
      }
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFolderView2 **))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v19) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v19, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v19->lpVtbl->Release)(v19);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_26:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  return (unsigned int)v9;
}
