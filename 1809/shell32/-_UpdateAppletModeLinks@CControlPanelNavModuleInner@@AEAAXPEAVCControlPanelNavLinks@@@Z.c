/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1802F268C
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1802F11B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x1802F15D0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800C9CA8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1802F0F40 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x1802F1A50 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802F1A94 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x180533038 (-CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180533170 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 */

void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  int *v4; // rax
  signed int v5; // ebx
  int v6; // edi
  int v7; // r13d
  char *Ptr; // rsi
  struct CControlPanelNavLinkCommand *v9; // r14
  struct IOpenControlPanel *v10; // rdx
  DirectUI::DUIXmlParser *v11; // rcx
  unsigned __int16 v12; // ax
  CControlPanelLink *Descendent; // rax
  CControlPanelLink *v14; // rdi
  const unsigned __int16 *v15; // rdx
  char v16; // bl
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rdi
  HICON v19; // r12
  DirectUI::Element *v20; // rcx
  DirectUI::Element *v21; // rcx
  __int64 v22; // rcx
  LPUNKNOWN v23; // rcx
  int v24; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v26; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element **v28; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v28 = this;
  v29 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v29);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 0);
  DirectUI::Element::DestroyAll(this[40], 1);
  DirectUI::Element::DestroyAll(this[42], 1);
  v4 = (int *)*((_QWORD *)v2 + 1);
  v5 = 0;
  pUnkOuter = 0LL;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v24 = v6;
  v7 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      if ( v5 < 0 )
        goto LABEL_43;
      Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), v7);
      v5 = Ptr == 0LL ? 0x80004005 : 0;
      if ( Ptr )
        break;
LABEL_42:
      v2 = a2;
      if ( ++v7 >= v6 )
        goto LABEL_43;
    }
    v9 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32));
    if ( !v9 )
    {
      v5 = -2147467259;
      goto LABEL_42;
    }
    v10 = (struct IOpenControlPanel *)pUnkOuter;
    if ( !pUnkOuter )
    {
      CoCreateInstance(
        &CLSID_OpenControlPanel,
        0LL,
        1u,
        &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
        (LPVOID *)&pUnkOuter);
      v10 = (struct IOpenControlPanel *)pUnkOuter;
    }
    if ( !CControlPanelNavLinkCommand::CanInvoke(v9, v10)
      || (v11 = this[44],
          v26 = 0LL,
          v5 = DirectUI::DUIXmlParser::CreateElement(v11, L"NavPanelTaskLink", 0LL, 0LL, 0LL, &v26),
          v5 < 0) )
    {
LABEL_11:
      CControlPanelNavLinkCommand::`scalar deleting destructor'(v9);
      goto LABEL_42;
    }
    v12 = StrToID(L"LinkText");
    Descendent = DirectUI::Element::FindDescendent(v26, v12);
    v14 = Descendent;
    if ( !Descendent )
      goto LABEL_27;
    if ( *((_BYTE *)this + 275) )
      *((_BYTE *)v9 + 24) = 1;
    CControlPanelLink::SetNavTaskCommand(Descendent, v9);
    *((_DWORD *)v14 + 54) = 5;
    v5 = DirectUI::Element::SetContentString(v14, *((const unsigned __int16 **)Ptr + 1));
    if ( v5 < 0 )
      goto LABEL_27;
    v15 = (const unsigned __int16 *)*((_QWORD *)Ptr + 2);
    if ( !v15 )
      v15 = (const unsigned __int16 *)*((_QWORD *)Ptr + 1);
    v5 = DirectUI::Element::SetAccDesc(v14, v15);
    if ( v5 < 0 )
      goto LABEL_27;
    v16 = Ptr[80];
    if ( v16 )
    {
      DirectUI::Element::SetEnabled(v14, 0);
      DirectUI::Element::SetClass(v14, L"selected_link");
      DirectUI::Element::SetAccRole(v14, 41);
    }
    v17 = StrToID(L"LinkIcon");
    v18 = DirectUI::Element::FindDescendent(v26, v17);
    v19 = CopyIcon(*((HICON *)Ptr + 3));
    if ( v19 )
    {
      if ( v16 )
      {
        DirectUI::Element::SetEnabled(v18, 0);
        DirectUI::Element::SetAccRole(v18, 40);
      }
      else
      {
        CControlPanelLink::SetNavTaskCommand(v18, v9);
        *((_DWORD *)v18 + 54) = 5;
        DirectUI::Element::SetActive(v18, 1);
      }
      v5 = DUI_SetElementIcon(v18, v19, 0);
      if ( v5 < 0 )
        goto LABEL_27;
    }
    else
    {
      if ( !v16 )
        goto LABEL_34;
      DirectUI::Element::SetClass(v18, L"DisabledLink_Dot");
    }
    DirectUI::Element::SetVisible(v18, 1);
LABEL_34:
    if ( *(_DWORD *)Ptr )
      v21 = this[42];
    else
      v21 = this[40];
    v5 = DirectUI::Element::Add(v21, v26);
    if ( v5 >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0z(v22, (__int64)&Shell32_ControlPanel_NavPane_LinkAdded, *((const wchar_t **)Ptr + 1));
      v20 = 0LL;
      v26 = 0LL;
      goto LABEL_28;
    }
LABEL_27:
    v20 = v26;
LABEL_28:
    if ( v20 )
      DirectUI::Element::Destroy(v20, 1);
    v6 = v24;
    goto LABEL_11;
  }
LABEL_43:
  v23 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v23 )
    ((void (__fastcall *)(LPUNKNOWN))v23->lpVtbl->Release)(v23);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 1);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v28);
}
