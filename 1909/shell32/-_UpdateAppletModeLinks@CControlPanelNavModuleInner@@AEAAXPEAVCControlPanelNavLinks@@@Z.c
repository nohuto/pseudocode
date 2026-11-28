/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1802F7A78
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1802F65B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x1802F69D0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180051844 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1802F62F4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x1802F6E50 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802F6E94 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x180534B84 (-CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180534CBC (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 */

void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  int *v4; // rax
  int v5; // ebx
  int v6; // edi
  int v7; // r13d
  char *Ptr; // rax
  char *v9; // rsi
  struct CControlPanelNavLinkCommand *v10; // r14
  struct IOpenControlPanel *v11; // rdx
  DirectUI::DUIXmlParser *v12; // rcx
  unsigned __int16 v13; // ax
  CControlPanelLink *Descendent; // rax
  CControlPanelLink *v15; // rdi
  const unsigned __int16 *v16; // rdx
  char v17; // bl
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rdi
  HICON v20; // r12
  DirectUI::Element *v21; // rcx
  DirectUI::Element *v22; // rcx
  __int64 v23; // rcx
  LPUNKNOWN v24; // rcx
  int v25; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v27; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element **v29; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v29 = this;
  v30 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v30);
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
  v25 = v6;
  v7 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      if ( v5 < 0 )
        goto LABEL_43;
      Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), v7);
      v9 = Ptr;
      if ( !Ptr || (v5 = 0, (v10 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32))) == 0LL) )
      {
        v5 = -2147467259;
        goto LABEL_42;
      }
      v11 = (struct IOpenControlPanel *)pUnkOuter;
      if ( !pUnkOuter )
      {
        CoCreateInstance(
          &CLSID_OpenControlPanel,
          0LL,
          1u,
          &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
          (LPVOID *)&pUnkOuter);
        v11 = (struct IOpenControlPanel *)pUnkOuter;
      }
      if ( CControlPanelNavLinkCommand::CanInvoke(v10, v11) )
      {
        v12 = this[44];
        v27 = 0LL;
        v5 = DirectUI::DUIXmlParser::CreateElement(v12, L"NavPanelTaskLink", 0LL, 0LL, 0LL, &v27);
        if ( v5 >= 0 )
          break;
      }
LABEL_11:
      CControlPanelNavLinkCommand::`scalar deleting destructor'(v10);
LABEL_42:
      v2 = a2;
      if ( ++v7 >= v6 )
        goto LABEL_43;
    }
    v13 = StrToID(L"LinkText");
    Descendent = DirectUI::Element::FindDescendent(v27, v13);
    v15 = Descendent;
    if ( !Descendent )
      goto LABEL_27;
    if ( *((_BYTE *)this + 275) )
      *((_BYTE *)v10 + 24) = 1;
    CControlPanelLink::SetNavTaskCommand(Descendent, v10);
    *((_DWORD *)v15 + 54) = 5;
    v5 = DirectUI::Element::SetContentString(v15, *((const unsigned __int16 **)v9 + 1));
    if ( v5 < 0 )
      goto LABEL_27;
    v16 = (const unsigned __int16 *)*((_QWORD *)v9 + 2);
    if ( !v16 )
      v16 = (const unsigned __int16 *)*((_QWORD *)v9 + 1);
    v5 = DirectUI::Element::SetAccDesc(v15, v16);
    if ( v5 < 0 )
      goto LABEL_27;
    v17 = v9[80];
    if ( v17 )
    {
      DirectUI::Element::SetEnabled(v15, 0);
      DirectUI::Element::SetClass(v15, L"selected_link");
      DirectUI::Element::SetAccRole(v15, 41);
    }
    v18 = StrToID(L"LinkIcon");
    v19 = DirectUI::Element::FindDescendent(v27, v18);
    v20 = CopyIcon(*((HICON *)v9 + 3));
    if ( v20 )
    {
      if ( v17 )
      {
        DirectUI::Element::SetEnabled(v19, 0);
        DirectUI::Element::SetAccRole(v19, 40);
      }
      else
      {
        CControlPanelLink::SetNavTaskCommand(v19, v10);
        *((_DWORD *)v19 + 54) = 5;
        DirectUI::Element::SetActive(v19, 1);
      }
      v5 = DUI_SetElementIcon(v19, v20, 0);
      if ( v5 < 0 )
        goto LABEL_27;
    }
    else
    {
      if ( !v17 )
        goto LABEL_34;
      DirectUI::Element::SetClass(v19, L"DisabledLink_Dot");
    }
    DirectUI::Element::SetVisible(v19, 1);
LABEL_34:
    if ( *(_DWORD *)v9 )
      v22 = this[42];
    else
      v22 = this[40];
    v5 = DirectUI::Element::Add(v22, v27);
    if ( v5 >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0z(v23, (__int64)&Shell32_ControlPanel_NavPane_LinkAdded, *((const wchar_t **)v9 + 1));
      v21 = 0LL;
      v27 = 0LL;
      goto LABEL_28;
    }
LABEL_27:
    v21 = v27;
LABEL_28:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 1);
    v6 = v25;
    goto LABEL_11;
  }
LABEL_43:
  v24 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v24 )
    ((void (__fastcall *)(LPUNKNOWN))v24->lpVtbl->Release)(v24);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 1);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
}
