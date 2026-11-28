/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18003D340
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18003B2B8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003D1A8 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003D248 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18003D82C (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18003DA88 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18003DCCC (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18003E06C (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003E548 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003E8A8 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x18003ED18 (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180056F6C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801BFB8C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     CreateBitmapFromIcon @ 0x1801DFCA8 (CreateBitmapFromIcon.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18026DAB8 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x1803D0D40 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180475498 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180475EE8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  __int16 v9; // r15
  int v10; // r12d
  UINT v11; // esi
  bool v12; // bl
  HKEY v13; // rcx
  bool v14; // al
  int v15; // edx
  CRegistryVerbsContextMenu *v16; // r15
  unsigned int v17; // esi
  bool ShouldConsiderCurrentFolderAsSelection; // al
  bool v19; // al
  bool v20; // al
  struct IShellItemArray *v21; // rbx
  struct IUnknown **ItemPtr; // rax
  _QWORD **v23; // rax
  unsigned int v24; // ebx
  _QWORD **v25; // rax
  UINT v26; // ecx
  int MenuItemCount; // ebx
  bool v28; // zf
  int v29; // eax
  bool v30; // r15
  int v31; // r12d
  HMENU v32; // rdx
  bool v33; // al
  struct _DSA *v35; // rcx
  _QWORD **v36; // rax
  unsigned int v37; // ebx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r15
  struct _DSA *v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rbx
  void *v46; // rcx
  HBITMAP v47; // rax
  LPWSTR v48; // rcx
  UINT fState; // eax
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v51; // rax
  HMENU PopupMenu; // r15
  unsigned int v53; // r12d
  _QWORD **v54; // rax
  UINT v55; // edx
  bool v56; // al
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  bool v58; // [rsp+40h] [rbp-C0h]
  char v59; // [rsp+41h] [rbp-BFh]
  char v60; // [rsp+42h] [rbp-BEh]
  char v61; // [rsp+43h] [rbp-BDh]
  int v62; // [rsp+44h] [rbp-BCh]
  bool v63; // [rsp+48h] [rbp-B8h]
  bool v64; // [rsp+49h] [rbp-B7h]
  bool v65; // [rsp+4Ah] [rbp-B6h]
  UINT v66; // [rsp+4Ch] [rbp-B4h]
  bool v67; // [rsp+50h] [rbp-B0h]
  int v69; // [rsp+58h] [rbp-A8h]
  int v70; // [rsp+5Ch] [rbp-A4h]
  int v72; // [rsp+64h] [rbp-9Ch]
  unsigned int v73; // [rsp+70h] [rbp-90h]
  __int64 v74; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  struct IEnumExplorerCommand *v77; // [rsp+90h] [rbp-70h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-60h] BYREF
  int v79; // [rsp+F0h] [rbp-10h] BYREF
  int v80; // [rsp+F4h] [rbp-Ch] BYREF
  LPWSTR pszIconFile; // [rsp+F8h] [rbp-8h] BYREF
  struct IShellItemArray *v82; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v83; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v84; // [rsp+10Ch] [rbp+Ch] BYREF
  char v85[16]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszStr1[64]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v87[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v9 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 14), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v61 = 1;
  }
  else
  {
    v61 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  v69 = 0;
  v10 = 0;
  v58 = 0;
  v62 = 0;
  v70 = 0;
  v11 = a3;
  v66 = a3;
  v12 = 0;
  v13 = (HKEY)*((_QWORD *)this + 14);
  *((_DWORD *)this + 40) = a4;
  *((_DWORD *)this + 41) = a6;
  v59 = 0;
  v14 = SHQueryValueExW(v13, L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v65 = v14;
  if ( a4 <= a5 )
  {
    v16 = (CRegistryVerbsContextMenu *)((char *)this - 8);
    v17 = 0;
    while ( 1 )
    {
      if ( v17 >= CRegistryVerbsContextMenu::_VerbCount(v16) )
      {
LABEL_39:
        v11 = v66;
        v9 = a6;
        v14 = v65;
        goto LABEL_40;
      }
      v82 = 0LL;
      ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                                 v16,
                                                 v17);
      CRegistryVerbsContextMenu::_GetShellItemArray(v16, &v82, ShouldConsiderCurrentFolderAsSelection);
      v19 = (unsigned int)CRegistryVerbsContextMenu::_IsAsyncStateHandler(v16, v17) != 0;
      v63 = v19;
      if ( (a6 & 0x4000) == 0 || !v19 )
        break;
LABEL_38:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v82);
      if ( ++v17 + a4 > a5 )
        goto LABEL_39;
    }
    v20 = (unsigned int)CRegistryVerbsContextMenu::_IsDefaultVerb(v16, v17) != 0;
    v67 = v20;
    if ( (a6 & 1) != 0 && (v63 || !v20 && GetMenuDefaultItem(a2, 0x400u, 0) != -1) )
    {
LABEL_37:
      v16 = (CRegistryVerbsContextMenu *)((char *)this - 8);
      goto LABEL_38;
    }
    v21 = v82;
    ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v17);
    IUnknown_SetSelection(ItemPtr[18], v21);
    v23 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v17);
    (*(void (__fastcall **)(_QWORD *, int *))(*v23[18] + 72LL))(v23[18], &v79);
    if ( (v79 & 8) != 0 )
    {
      InsertMenuW(a2, v10 + a3, 0xC00u, 0LL, 0LL);
      v62 = ++v10;
    }
    else
    {
      v24 = a6;
      if ( (unsigned int)CRegistryVerbsContextMenu::_GetMenuString(
                           (CRegistryVerbsContextMenu *)((char *)this - 8),
                           v17,
                           a6,
                           v87,
                           pvData) )
      {
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        *(_QWORD *)&mi.fMask = 323LL;
        mi.wID = v17 + a4;
        mi.dwTypeData = v87;
        mi.cch = 80;
        if ( (a6 & 1) != 0 )
          goto LABEL_14;
        v35 = (struct _DSA *)*((_QWORD *)this + 15);
        pszIconFile = 0LL;
        v36 = (_QWORD **)g_pfn_DSA_GetItemPtr(v35, v17);
        if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, LPWSTR *))(*v36[18] + 32LL))(
               v36[18],
               v82,
               &pszIconFile) < 0 )
        {
          if ( (v79 & 0x10) == 0 )
          {
LABEL_72:
            v48 = pszIconFile;
            pszIconFile = 0LL;
            CoTaskMemFree(v48);
LABEL_14:
            mi.fState = 0;
            v25 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v17);
            LODWORD(pszIconFile) = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, bool, int *))(*v25[18] + 56LL))(
                                     v25[18],
                                     v82,
                                     ((v24 >> 10) & 1) == 0,
                                     &v80);
            if ( (int)pszIconFile < 0 )
            {
              fState = mi.fState;
              if ( (_DWORD)pszIconFile == -2147483638 )
                fState = 3;
              mi.fState = fState;
            }
            else
            {
              v26 = mi.fState;
              if ( (v80 & 1) != 0 )
                v26 = 3;
              mi.fState = v26;
              if ( (v80 & 4) != 0 )
              {
                v59 = 1;
                mi.fState = v80 & 8 | v26;
              }
            }
            MenuItemCount = v10 + a3;
            if ( (int)pszIconFile >= 0 && (v80 & 2) == 0 || (_DWORD)pszIconFile == -2147483638 )
            {
              v60 = 0;
              v83 = 128;
              if ( CRegistryVerbArray::GetValue(
                     (CRegistryVerbsContextMenu *)((char *)this + 120),
                     v17,
                     0LL,
                     L"Position",
                     0LL,
                     pszStr1,
                     &v83) >= 0 )
              {
                if ( StrCmpICW(pszStr1, L"Bottom") )
                {
                  if ( !StrCmpICW(pszStr1, L"Top") )
                    MenuItemCount = 0;
                }
                else if ( IUnknown_QueryService(
                            *((IUnknown **)this + 8),
                            &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                            &GUID_000214e4_0000_0000_c000_000000000046,
                            &ppvOut) >= 0 )
                {
                  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                         ppvOut,
                         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                         &v76) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v76 + 24LL))(
                           v76,
                           &v84,
                           v85) >= 0 )
                    {
                      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                                    a2,
                                                    (struct IContextMenu *)ppvOut,
                                                    v84,
                                                    L"properties");
                      if ( MenuIndexForCanonicalVerb == -1 )
                        MenuItemCount = GetMenuItemCount(a2);
                      else
                        MenuItemCount = MenuIndexForCanonicalVerb - 1;
                      v60 = 1;
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                }
              }
              if ( (v79 & 1) != 0 )
              {
                v51 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v17);
                if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v51[18] + 80LL))(v51[18], &v77) >= 0 )
                {
                  PopupMenu = CreatePopupMenu();
                  if ( PopupMenu )
                  {
                    v53 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8))
                        + 16 * v70;
                    if ( InsertMenuW(PopupMenu, 0, 0x400u, v53 + a4, &pszStart) )
                    {
                      CRegistryVerbArray::SetSubMenu(
                        (CRegistryVerbsContextMenu *)((char *)this + 120),
                        v17,
                        v53,
                        v77,
                        PopupMenu);
                      mi.fMask |= 4u;
                      ++v70;
                      mi.hSubMenu = PopupMenu;
                    }
                    else
                    {
                      DestroyMenu(PopupMenu);
                    }
                    v10 = v62;
                  }
                  ((void (__fastcall *)(struct IEnumExplorerCommand *))v77->lpVtbl->Release)(v77);
                }
              }
              if ( !v10 && v65
                || (unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(
                                   (CRegistryVerbsContextMenu *)((char *)this - 8),
                                   v17,
                                   L"SeparatorBefore") )
              {
                InsertMenuW(a2, MenuItemCount++, 0xC00u, 0LL, 0LL);
                if ( !v60 )
                  ++v10;
              }
              v28 = !InsertMenuItemW(a2, MenuItemCount, 1, &mi);
              v29 = v10 + 1;
              v64 = !v28;
              v30 = v63;
              if ( v60 )
                v29 = v10;
              v62 = v29;
              v31 = MenuItemCount;
              if ( v69 )
                v31 = v66;
              v72 = v29;
              if ( v69 )
                v30 = v58;
              ++v69;
              if ( (unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(
                                   (CRegistryVerbsContextMenu *)((char *)this - 8),
                                   v17,
                                   L"SeparatorAfter") )
              {
                InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
                v62 = v72;
                if ( !v60 )
                  v62 = v72 + 1;
              }
              if ( v67 && v61 )
                SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
              v33 = v64;
              if ( !v64 && mi.hSubMenu )
              {
                DestroyMenu(mi.hSubMenu);
                v33 = 0;
              }
              v66 = v31;
              v58 = v30;
              if ( (_DWORD)pszIconFile != -2147483638 )
                goto LABEL_36;
              v66 = v31;
              v58 = v30;
              if ( !v33 )
                goto LABEL_36;
              v66 = v31;
              v58 = v30;
              if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(
                          (CRegistryVerbsContextMenu *)((char *)this - 8),
                          v32,
                          v17 + a4,
                          v17) >= 0 )
                goto LABEL_36;
              v54 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v17);
              v66 = v31;
              v58 = v30;
              if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, __int64, int *))(*v54[18] + 56LL))(
                     v54[18],
                     v82,
                     1LL,
                     &v80) < 0 )
                goto LABEL_36;
              v55 = (v80 & 3) != 0 ? mi.fState : 0;
              mi.fState = v55;
              v56 = (v80 & 3) == 0;
              if ( (v80 & 4) != 0 )
              {
                v59 = 1;
                v56 = 1;
                mi.fState = v80 & 8 | v55;
              }
              v66 = v31;
              v58 = v30;
              if ( v56 )
              {
                SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
                v12 = v30;
                v66 = v31;
                v10 = v62;
                v58 = v30;
              }
              else
              {
LABEL_36:
                v10 = v62;
                v12 = v30;
              }
              goto LABEL_37;
            }
            goto LABEL_52;
          }
          if ( !*((_QWORD *)this + 23) && (int)LoadShield((HBITMAP *)this + 23) < 0 )
          {
LABEL_71:
            v24 = a6;
            goto LABEL_72;
          }
          v47 = (HBITMAP)*((_QWORD *)this + 23);
          mi.fMask |= 0x80u;
          mi.hbmpItem = v47;
        }
        else
        {
          v37 = (v79 & 0x10) != 0 ? 0xFFFFFE00 : 0;
          v38 = PathParseIconLocationW(pszIconFile);
          if ( Shell_GetCachedImageIndexW(pszIconFile, v38, v37 + 1024) == -1 )
            goto LABEL_71;
          v73 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v40, v39) + 56);
          Global_WindowsStorage_Untyped_rgshil(v73, v41);
          if ( (int)CreateBitmapFromIcon(0LL, (__int64)&v74) < 0 )
            goto LABEL_71;
          v42 = v74;
          v43 = (struct _DSA *)*((_QWORD *)this + 15);
          mi.fMask |= 0x80u;
          mi.hbmpItem = (HBITMAP)v74;
          v44 = g_pfn_DSA_GetItemPtr(v43, v17);
          v45 = v44;
          if ( v44 )
          {
            v46 = (void *)v44[19];
            if ( v46 )
              DeleteObject(v46);
            v45[19] = v42;
          }
        }
        v59 = 1;
        goto LABEL_71;
      }
    }
LABEL_52:
    v12 = v58;
    goto LABEL_37;
  }
LABEL_40:
  if ( v14 && v69 )
    InsertMenuW(a2, v10 + a3, 0xC00u, 0LL, 0LL);
  if ( v59 )
    SHEnableMenuCheckMarkOrBmp(a2, v15);
  if ( v69
    && GetMenuDefaultItem(a2, 0x400u, 0) == -1
    && (v9 & 0x2020) == 0
    && v61
    && !v12
    && !(unsigned int)CRegistryVerbsContextMenu::_IsValuePresent(
                        (CRegistryVerbsContextMenu *)((char *)this - 8),
                        0,
                        L"NeverDefault") )
  {
    if ( CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)this + 120), *((HKEY *)this + 14)) )
      SetMenuDefaultItem(a2, v11, 0x400u);
  }
  return (unsigned __int16)(16 * v70
                          + CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8)));
}
