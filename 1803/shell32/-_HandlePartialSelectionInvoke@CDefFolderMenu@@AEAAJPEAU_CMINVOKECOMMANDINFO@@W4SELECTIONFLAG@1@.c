/*
 * XREFs of ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004F410 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1800511A8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18009A120 (-CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801BFB8C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x1801C1520 (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAU_GUID@@@Z @ 0x1801C17F0 (-_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AEAAXPEAU_CMINVOKECOMMANDINFO@@PEAW4DEFAULT.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180476820 (BindCtx_RegisterUIWindow_3.c)
 */

__int64 __fastcall CDefFolderMenu::_HandlePartialSelectionInvoke(__int64 a1, struct _CMINVOKECOMMANDINFO *a2, int a3)
{
  HWND hwnd; // rdx
  CThreadBindCtx *v7; // r10
  int CommandStringVerb; // ebx
  DEFAULT_FOLDER_MENU_RESTRICTIONS v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  HMENU PopupMenu; // rsi
  IUnknown *v13; // rdx
  struct _CMINVOKECOMMANDINFO *v14; // rbx
  int v15; // edx
  int VerbByMenuText; // eax
  void *v17; // rdx
  UINT MenuIndexForCanonicalVerb; // eax
  DEFAULT_FOLDER_MENU_RESTRICTIONS v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh]
  struct _CMINVOKECOMMANDINFO *Src; // [rsp+48h] [rbp-B8h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24[2]; // [rsp+58h] [rbp-A8h] BYREF
  CThreadBindCtx *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  struct _CMINVOKECOMMANDINFOEX v27; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v28; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pwszSrc[64]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR pszDst[64]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR String[80]; // [rsp+1B0h] [rbp+B0h] BYREF

  Src = a2;
  hwnd = a2->hwnd;
  v21 = a3;
  if ( !hwnd )
    hwnd = *(HWND *)(a1 + 160);
  v25 = 0LL;
  v7 = 0LL;
  if ( hwnd )
  {
    BindCtx_RegisterUIWindow_3(a1, hwnd, &v25);
    v7 = v25;
  }
  punk = 0LL;
  if ( a3 == 1 )
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, CThreadBindCtx *, const GUID *, GUID *, IUnknown **))(**(_QWORD **)(a1 + 136) + 24LL))(
                          *(_QWORD *)(a1 + 136),
                          v7,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
  }
  else if ( a3 )
  {
    CommandStringVerb = -2147024809;
  }
  else
  {
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 136) + 64LL))(
                          *(_QWORD *)(a1 + 136),
                          0LL,
                          v24);
    if ( CommandStringVerb < 0 )
      goto LABEL_45;
    CommandStringVerb = (*(__int64 (__fastcall **)(_QWORD, CThreadBindCtx *, const GUID *, GUID *, IUnknown **))(**(_QWORD **)v24 + 24LL))(
                          *(_QWORD *)v24,
                          v25,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          &punk);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 16LL))(*(_QWORD *)v24);
  }
  if ( CommandStringVerb >= 0 )
  {
    CDefFolderMenu::_GetHandlerInfoFromPartialSelection((CDefFolderMenu *)a1, a2, &v20, &v28);
    v9 = v20;
    if ( v20 )
      goto LABEL_16;
    v10 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 )
    {
LABEL_16:
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, unsigned int *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             v24) >= 0 )
      {
        if ( v9 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v24 + 32LL))(*(_QWORD *)v24, (unsigned int)v9);
        v11 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v11 = *(_QWORD *)v28.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v11 )
          (*(void (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v24 + 48LL))(*(_QWORD *)v24, &v28);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v24 + 16LL))(*(_QWORD *)v24);
      }
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      CommandStringVerb = -2147024882;
LABEL_44:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_45;
    }
    v13 = *(IUnknown **)(a1 + 8);
    v20 = 1;
    IUnknown_SetSite(punk, v13);
    CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                          punk,
                          PopupMenu,
                          0LL,
                          1LL,
                          0x7FFF,
                          *(_DWORD *)(a1 + 1296) & 0xFFFFEBFF | 0x1000);
    if ( CommandStringVerb >= 0 )
    {
      v14 = Src;
      if ( Src->lpVerb >= (LPCSTR)0x10000 )
      {
        v17 = Src;
        goto LABEL_40;
      }
      v15 = *(_DWORD *)(a1 + 168);
      v24[0] = LOWORD(Src->lpVerb);
      if ( GetMenuStringW(*(HMENU *)(a1 + 1288), v24[0] + v15, String, 80, 0)
        && (VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(
                               (CDefFolderMenu *)a1,
                               (struct IContextMenu *)punk,
                               String,
                               PopupMenu,
                               &v26),
            VerbByMenuText >= 0) )
      {
        if ( !VerbByMenuText )
        {
          CopyInvokeInfo(&v27, v14);
          v27.lpVerb = (LPCSTR)(unsigned __int16)(v26 - 1);
LABEL_32:
          v17 = &v27;
LABEL_40:
          CommandStringVerb = ((__int64 (__fastcall *)(IUnknown *, void *))punk->lpVtbl[1].AddRef)(punk, v17);
          v20 = DFMR_DEFAULT;
          goto LABEL_41;
        }
        CommandStringVerb = -2147467259;
      }
      else
      {
        CommandStringVerb = ContextMenu_GetCommandStringVerb(
                              (struct IContextMenu *)(-(__int64)(a1 != 0) & (a1 + 16)),
                              v24[0],
                              (char *)pwszSrc,
                              64);
        if ( CommandStringVerb >= 0 )
        {
          CommandStringVerb = -2147467259;
          if ( pwszSrc[0] )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          PopupMenu,
                                          (struct IContextMenu *)punk,
                                          1u,
                                          pwszSrc);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              CopyInvokeInfo(&v27, Src);
              SHUnicodeToAnsi(pwszSrc, pszDst, 64);
              v27.lpVerb = pszDst;
              v27.lpVerbW = pwszSrc;
              goto LABEL_32;
            }
          }
        }
      }
    }
LABEL_41:
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
    if ( v20 && v21 == 1 )
      CommandStringVerb = CDefFolderMenu::_HandlePartialSelectionInvoke(a1, Src, 0LL);
    goto LABEL_44;
  }
LABEL_45:
  SafeRelease<IBindCtx>(&v25);
  return (unsigned int)CommandStringVerb;
}
