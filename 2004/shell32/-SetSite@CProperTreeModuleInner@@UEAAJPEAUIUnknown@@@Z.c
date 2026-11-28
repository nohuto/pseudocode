/*
 * XREFs of ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800C36D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800C30F0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800C3908 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800C394C (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800CC700 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CCF20 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x1800EE2D0 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1800FD26C (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::SetSite(CProperTreeModuleInner *this, struct IUnknown *a2)
{
  struct IUnknown **v4; // r15
  HWND HWND; // rbx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  CProperTreeHost *v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  CProperTreeHost *v11; // r12
  __int64 v12; // rax
  struct DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  struct DirectUI::Element *v16; // r14
  __int64 v18; // rax
  DirectUI::HWNDHost *v19; // rcx
  int v20; // [rsp+20h] [rbp-48h] BYREF
  struct IStream *v21; // [rsp+28h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)this + 1, a2);
  CProperTreeModuleInner::_SaveSettings((CProperTreeModuleInner *)((char *)this - 208));
  SafeRelease<IShellView>((__int64 *)this + 5);
  v4 = (struct IUnknown **)((char *)this + 48);
  SafeRelease<IShellView>((__int64 *)this + 6);
  HWND = 0LL;
  if ( a2 )
  {
    IUnknown_QueryService(
      a2,
      &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)this + 5);
    if ( PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 6) >= 0
      && (int)CElementWithSite::GetPersistStream((CProperTreeModuleInner *)((char *)this - 208), 2, 0, &v21) >= 0 )
    {
      IUnknown_LoadFromStream(v21, *v4);
      ((void (__fastcall *)(struct IStream *))v21->lpVtbl->Release)(v21);
    }
  }
  v6 = StrToID(L"ProperTreeHeaderExpand");
  *((_QWORD *)this + 9) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v6);
  v7 = StrToID(L"ProperTreeHeaderCollapse");
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v7);
  v8 = 0LL;
  v9 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v9);
  v11 = Descendent;
  if ( Descendent )
  {
    v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 80LL))(
           v12,
           CProperTreeHost::Class) )
    {
      v8 = v11;
    }
  }
  *((_QWORD *)this + 12) = v8;
  if ( v8 )
  {
    CProperTreeHost::SetPropBag(v8, (struct IPropertyBag *)*v4);
    CProperTreeHost::SetSite((IUnknown **)(*((_QWORD *)this + 12) + 320LL), a2);
  }
  v13 = 0LL;
  v14 = StrToID(L"ProperTreeExpandoSizer");
  v15 = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v14);
  v16 = v15;
  if ( v15 )
  {
    v18 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 280LL))(v15);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v18 + 80LL))(
           v18,
           CDUISizerElement::Class) )
    {
      v13 = v16;
    }
  }
  *((_QWORD *)this + 11) = v13;
  if ( v13
    && IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IStream **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v21);
    if ( ((unsigned __int8)v21 & 2) != 0 )
    {
      v19 = (DirectUI::HWNDHost *)*((_QWORD *)this + 12);
      if ( v19 )
        HWND = DirectUI::HWNDHost::GetHWND(v19);
      v20 = 76;
      SHLogicalToPhysicalDPI(HWND, &v20, 0LL);
      CDUISizerElement::SetInitialSize(*((CDUISizerElement **)this + 11), v20);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
