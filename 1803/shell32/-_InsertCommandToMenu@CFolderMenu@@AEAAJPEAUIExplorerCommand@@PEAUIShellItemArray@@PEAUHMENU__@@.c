/*
 * XREFs of ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180330324
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x18032FAD4 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x18032FDEC (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180056F6C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800C6D2C (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGIAEBU_GUID@@PEAPEAX@Z @ 0x18026CA74 (-CreateVerbStateTask@@YAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18032F8B0 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAI@Z @ 0x18032FDEC (-_ComposeMenuFromEnumCommand@CFolderMenu@@AEAAJPEAUIEnumExplorerCommand@@PEAUIShellItemArray@@PE.c)
 *     ?_EnsureTaskScheduler@CFolderMenu@@AEAAJXZ @ 0x1803300EC (-_EnsureTaskScheduler@CFolderMenu@@AEAAJXZ.c)
 *     ?s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z @ 0x180330BD0 (-s_FreeMenuItemData@CFolderMenu@@CAHPEAUFOLDERMENUITEMDATA@@PEAX@Z.c)
 */

__int64 __fastcall CFolderMenu::_InsertCommandToMenu(
        __int64 a1,
        IUnknown *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        UINT a7,
        _DWORD *a8,
        int *a9,
        int a10,
        UINT *a11)
{
  IUnknown *v14; // rdx
  int VerbStateTask; // esi
  UINT fState; // r14d
  IUnknown *v17; // r15
  int v18; // edx
  char v19; // cl
  int v20; // eax
  char v21; // cl
  int v22; // eax
  UINT v23; // r14d
  HMENU v24; // rcx
  UINT MenuItemCount; // r14d
  struct _DPA *v26; // rcx
  BOOL v27; // r14d
  struct _GUID *v29; // [rsp+30h] [rbp-B1h]
  UINT uPosition; // [rsp+40h] [rbp-A1h] BYREF
  struct IShellItemArray *v31; // [rsp+48h] [rbp-99h]
  IUnknown *v32; // [rsp+50h] [rbp-91h]
  UINT *v33; // [rsp+58h] [rbp-89h]
  IUnknown *punk; // [rsp+60h] [rbp-81h] BYREF
  HMENU hMenu; // [rsp+68h] [rbp-79h] BYREF
  __int64 v36; // [rsp+70h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-69h] BYREF
  MENUITEMINFOW mi; // [rsp+80h] [rbp-61h] BYREF
  int v39; // [rsp+D0h] [rbp-11h] BYREF

  v32 = a2;
  v14 = *(IUnknown **)(a1 + 8);
  hMenu = a4;
  v31 = a3;
  v33 = a11;
  IUnknown_SetSite(a2, v14);
  IUnknown_SetSelection(a2, a3);
  VerbStateTask = CFolderMenu::_AllocFolderMenuItemData((HBITMAP *)a1, (__int64 *)a2, (__int64)a3, a10, &punk);
  if ( VerbStateTask < 0 )
    goto LABEL_51;
  mi.cbSize = 80;
  memset_0(&mi.fMask, 0, 0x4CuLL);
  mi.fType = 0;
  fState = 3;
  v17 = punk;
  v18 = *a9;
  v19 = *a9 & 8;
  mi.fMask = 355;
  mi.dwItemData = (ULONG_PTR)punk;
  mi.fState = v19 != 0 ? 3 : 0;
  mi.wID = a7;
  mi.dwTypeData = (LPWSTR)punk[5].lpVtbl;
  if ( punk[3].lpVtbl )
  {
    v18 |= 4u;
    mi.hbmpItem = (HBITMAP)punk[3].lpVtbl;
    *a9 = v18;
    mi.fMask = 483;
  }
  if ( ((__int64)v17[9].lpVtbl & 8) != 0 )
  {
    if ( *a8 )
      *a9 = v18 | 1;
    goto LABEL_50;
  }
  v20 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, int *))a2->lpVtbl[2].AddRef)(
          a2,
          v31,
          0LL,
          &v39);
  v21 = v39;
  LODWORD(pv) = v20;
  if ( (v39 & 2) != 0 && v20 != -2147483638 )
  {
LABEL_50:
    CFolderMenu::s_FreeMenuItemData(v17, 0LL);
    goto LABEL_51;
  }
  if ( (v39 & 1) != 0 || v20 == -2147483638 )
    mi.fState = 3;
  else
    fState = mi.fState;
  if ( (v39 & 4) != 0 )
  {
    fState |= v39 & 8;
    *a9 |= 4u;
    mi.fState = fState;
  }
  v22 = *a9;
  if ( (v21 & 0x10) != 0 )
  {
    mi.fType |= 0x200u;
    v22 |= 4u;
    mi.fState = fState | 8;
    *a9 = v22;
  }
  v23 = a7 + 1;
  a7 = v23;
  uPosition = v23;
  if ( (v22 & 1) != 0 )
  {
    v24 = hMenu;
    *a9 = v22 & 0xFFFFFFFE;
    AppendMenuW(v24, 0x800u, 0LL, 0LL);
    ++*a8;
  }
  if ( ((__int64)v17[9].lpVtbl & 1) != 0 )
  {
    VerbStateTask = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))v32->lpVtbl[3].AddRef)(v32, &punk);
    if ( VerbStateTask >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
      mi.fMask |= 4u;
      mi.hSubMenu = CreateMenu();
      VerbStateTask = CFolderMenu::_ComposeMenuFromEnumCommand(
                        (IUnknown **)a1,
                        (struct IEnumExplorerCommand *)punk,
                        v31,
                        mi.hSubMenu,
                        0,
                        a6,
                        v23,
                        &uPosition);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      a7 = uPosition;
    }
  }
  LODWORD(v36) = IsRightSideCommand((const struct _GUID *)&v17[7]);
  if ( (_DWORD)v36 )
    MenuItemCount = GetMenuItemCount(hMenu);
  else
    MenuItemCount = *a8 + a5;
  v26 = *(struct _DPA **)(a1 + 152);
  uPosition = MenuItemCount;
  LODWORD(punk) = DPA_InsertPtr(v26, 0x7FFFFFFF, v17);
  if ( (_DWORD)punk == -1 )
  {
LABEL_48:
    if ( mi.hSubMenu )
      DestroyMenu(mi.hSubMenu);
    goto LABEL_50;
  }
  if ( !InsertMenuItemW(hMenu, MenuItemCount, 1, &mi) )
  {
    g_pfn_DPA_DeletePtr(*(HDPA *)(a1 + 152), (int)punk);
    goto LABEL_48;
  }
  v27 = (*(_BYTE *)a9 & 2) == 0 && (_DWORD)v36;
  if ( uPosition && (v27 || ((__int64)v17[9].lpVtbl & 0x20) != 0) )
  {
    InsertMenuW(hMenu, uPosition, 0xC00u, 0LL, 0LL);
    ++*a8;
    if ( v27 )
      *a9 |= 2u;
  }
  if ( ((__int64)v17[9].lpVtbl & 0x40) != 0 )
    *a9 |= 1u;
  if ( (_DWORD)pv == -2147483638 )
  {
    VerbStateTask = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v32->lpVtbl->QueryInterface)(
                      v32,
                      &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
                      &v36);
    if ( VerbStateTask >= 0 )
    {
      VerbStateTask = (*(__int64 (__fastcall **)(__int64, IUnknown **, LPVOID *))(*(_QWORD *)v36 + 32LL))(
                        v36,
                        &punk,
                        &pv);
      if ( VerbStateTask >= 0 )
      {
        VerbStateTask = CFolderMenu::_EnsureTaskScheduler((CFolderMenu *)a1);
        if ( VerbStateTask >= 0 )
        {
          VerbStateTask = CreateVerbStateTask(
                            *(struct IUnknown **)(a1 + 8),
                            (struct IVerbStateTaskCallBack *)((a1 + 40) & -(__int64)(a1 != 0)),
                            v31,
                            (HKEY)punk,
                            (const unsigned __int16 *)pv,
                            mi.wID,
                            v29,
                            (void **)&hMenu);
          if ( VerbStateTask >= 0 )
          {
            VerbStateTask = (*(__int64 (__fastcall **)(_QWORD, HMENU, GUID *, __int64, int))(**(_QWORD **)(a1 + 136)
                                                                                           + 24LL))(
                              *(_QWORD *)(a1 + 136),
                              hMenu,
                              &CLSID_EnumExplorerCommandOnMenu,
                              a1,
                              0x10000000);
            (*(void (__fastcall **)(HMENU))(*(_QWORD *)hMenu + 16LL))(hMenu);
          }
        }
        RegCloseKey((HKEY)punk);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
  }
  ++*a8;
LABEL_51:
  IUnknown_SetSite(v32, 0LL);
  *v33 = a7;
  return (unsigned int)VerbStateTask;
}
