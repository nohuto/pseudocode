/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D8484
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D88CC (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHPrettyMenuForDefcm @ 0x18004CDB0 (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x18004D2E0 (SHPrepareMenuForDefcm.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?HasClientItems@@YAHPEAUHMENU__@@@Z @ 0x1801C42E8 (-HasClientItems@@YAHPEAUHMENU__@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1801CFF74 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x1801D2CA8 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D58DC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x1801D9194 (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801D94D8 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D9CC4 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     Def_InitEditCommands @ 0x18020A6BC (Def_InitEditCommands.c)
 *     Def_InitFileCommands @ 0x18020A800 (Def_InitFileCommands.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804109F0 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1804EAE98 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     SHUnprepareMenuForDefcm @ 0x1804EB160 (SHUnprepareMenuForDefcm.c)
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
  int v15; // r15d
  int v16; // ebx
  UINT MenuItemID; // eax
  __int64 v18; // rcx
  void *v20; // [rsp+40h] [rbp-59h] BYREF
  struct IContextMenu *v21; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v23[2]; // [rsp+A0h] [rbp+7h] BYREF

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
            SafeRelease<IShellItemArray>((__int64 *)this + 71);
            v11 = *((_DWORD *)this + 164);
            if ( v11 == 2 )
            {
              v12 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v12, hMenu, 28672LL, 0LL, 0LL, 0LL);
              v20 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v20);
              v13 = *((_QWORD *)this + 67);
              v14 = *((_QWORD *)this + 78);
              v21 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v13 + 64LL))(
                v13,
                v14,
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v21);
              v23[0] = (struct IContextMenu *)v20;
              v23[1] = v21;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v23);
              SafeRelease<IShellItemArray>((__int64 *)&v20);
              SafeRelease<IShellItemArray>((__int64 *)&v21);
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
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    (int *)&v20);
  if ( !(_DWORD)v20 )
  {
    if ( *((_QWORD *)this + 83) )
    {
      if ( *((_QWORD *)this + 105) )
      {
        if ( (unsigned int)HasClientItems(hMenu) )
        {
          v18 = *((_QWORD *)this + 105);
          if ( v18 )
            (*(void (__fastcall **)(__int64, __int64, unsigned __int64, HMENU))(*(_QWORD *)v18 + 24LL))(
              v18,
              7LL,
              ((unsigned __int64)(unsigned __int16)item << 16) | 0x7200,
              hMenu);
        }
      }
    }
  }
  return 0LL;
}
