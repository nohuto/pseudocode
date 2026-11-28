/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801932E0
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801936F8 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x18008CE70 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     SHPrettyMenuForDefcm @ 0x18009721C (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x18009FC94 (SHPrepareMenuForDefcm.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?HasClientItems@@YAHPEAUHMENU__@@@Z @ 0x18017F990 (-HasClientItems@@YAHPEAUHMENU__@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18018B3E0 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18018DFA4 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180190914 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x1801942F4 (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180194610 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180194D90 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     Def_InitEditCommands @ 0x1801C2BD8 (Def_InitEditCommands.c)
 *     Def_InitFileCommands @ 0x1801C2D18 (Def_InitFileCommands.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803A6FD4 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x18047647C (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     SHUnprepareMenuForDefcm @ 0x18047672C (SHUnprepareMenuForDefcm.c)
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  HMENU v4; // rbx
  unsigned int v9; // eax
  IUnknown **v10; // r14
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r12d
  int v16; // ebx
  UINT MenuItemID; // eax
  IUnknown **v18; // rcx
  _QWORD *v19; // r8
  struct IUnknownVtbl *lpVtbl; // rax
  void *v22; // [rsp+40h] [rbp-59h] BYREF
  struct IContextMenu *v23; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v25[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = (HMENU)*((_QWORD *)this + 83);
  if ( v4 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v4, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems(hMenu);
            SHUnprepareMenuForDefcm(hMenu);
            v10 = (IUnknown **)((char *)this + 568);
            IUnknown_SetSite(*((IUnknown **)this + 71), 0LL);
            SafeRelease<IShellFolder3>((__int64 *)this + 71);
            v11 = *((_DWORD *)this + 164);
            if ( v11 == 2 )
            {
              v12 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v12, hMenu, 28672LL, 0LL, 0LL, 0LL);
              v22 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v22);
              v13 = *((_QWORD *)this + 67);
              v14 = *((_QWORD *)this + 78);
              v23 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v13 + 64LL))(
                v13,
                v14,
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v23);
              v25[0] = (struct IContextMenu *)v22;
              v25[1] = v23;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v25);
              SafeRelease<IShellFolder3>((__int64 *)&v22);
              SafeRelease<IShellFolder3>((__int64 *)&v23);
            }
            else if ( v11 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 67) + 64LL))(
                *((_QWORD *)this + 67),
                *((_QWORD *)this + 78),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 568);
            }
            v15 = SHPrepareMenuForDefcm(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v10 )
            {
              v16 = 65568;
              if ( GetKeyState(16) < 0 )
                v16 = 65824;
              IUnknown_SetSite(*v10, (IUnknown *)this);
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v10)->lpVtbl[1].QueryInterface)(
                *v10,
                hMenu,
                0LL,
                30464LL,
                30976,
                v16);
            }
            SHPrettyMenuForDefcm(hMenu, 0, 0x7700u, 0x7900u, v15);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 89), (IUnknown *)this);
            v9 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v9, hMenu, 28672LL, *((_QWORD *)this + 89), 0, this);
            IUnknown_SetSite(*((IUnknown **)this + 89), 0LL);
            CDefView::_SetEditMenus(this, hMenu);
            _SHPrettyMenu(hMenu);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((struct IViewSettings **)this, hMenu);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID(hMenu, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | (unsigned __int64)(a4 << 16),
    0LL,
    (int *)&v22);
  if ( !(_DWORD)v22 )
  {
    if ( *((_QWORD *)this + 83) )
    {
      if ( *((_QWORD *)this + 105) )
      {
        if ( (unsigned int)HasClientItems(hMenu) )
        {
          v18 = (IUnknown **)*((_QWORD *)this + 105);
          if ( v18 )
          {
            v19 = (_QWORD *)(((unsigned __int16)item << 16) | 0x7200LL);
            lpVtbl = (*v18)[3].lpVtbl;
            if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v18, 7u, v19, (struct _GUID *)hMenu);
            else
              ((void (__fastcall *)(IUnknown **, __int64, _QWORD *, HMENU))lpVtbl)(v18, 7LL, v19, hMenu);
          }
        }
      }
    }
  }
  return 0LL;
}
