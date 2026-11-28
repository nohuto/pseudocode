/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180063900
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180006650 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateBitmapFromIcon @ 0x1800066EC (CreateBitmapFromIcon.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x18001DEB8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x18005E6B0 (Shell_GetCachedImageIndexW.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18006379C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180064520 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180064748 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180064BF8 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180064D14 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x180065550 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180091E5C (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800A11E8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1800A8630 (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x18020AFE0 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?GetAssocElement@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802CB7C0 (-GetAssocElement@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x1802CC854 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z @ 0x18043EAFC (-SetBitmap@CRegistryVerbArray@@QEAAXHPEAUHBITMAP__@@@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x18043EB50 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        UINT a5,
        unsigned int a6)
{
  HMENU v7; // r12
  __int16 v9; // r14
  int v10; // r15d
  UINT v11; // esi
  bool v12; // bl
  HKEY v13; // rcx
  _QWORD *v14; // r14
  unsigned int *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // esi
  LPVOID v18; // rcx
  bool v19; // bl
  bool v20; // al
  bool v21; // al
  struct IShellItemArray *v22; // r14
  HDSA *v23; // r15
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD **ItemPtr; // rax
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD **v28; // rax
  void *v29; // rcx
  _QWORD **v30; // rax
  int v31; // eax
  UINT v32; // ecx
  UINT MenuItemCount; // ebx
  char v34; // r14
  UINT v35; // r15d
  int v36; // eax
  bool v37; // zf
  bool v38; // r14
  int v39; // r12d
  bool v40; // al
  HBITMAP v42; // rax
  __int64 v43; // r8
  unsigned int v44; // ebx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v49; // rdx
  __int64 v50; // r8
  UINT fState; // eax
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v53; // rax
  HMENU PopupMenu; // r14
  unsigned int v55; // r15d
  unsigned int v56; // r8d
  _QWORD **v57; // rax
  bool v58; // al
  bool v59; // [rsp+40h] [rbp-C0h]
  char v60; // [rsp+41h] [rbp-BFh]
  char v61; // [rsp+42h] [rbp-BEh]
  int v62; // [rsp+44h] [rbp-BCh]
  char v63; // [rsp+48h] [rbp-B8h]
  bool v64; // [rsp+49h] [rbp-B7h]
  bool inserted; // [rsp+4Ah] [rbp-B6h]
  bool v66; // [rsp+4Bh] [rbp-B5h]
  UINT v67; // [rsp+4Ch] [rbp-B4h]
  bool v68; // [rsp+50h] [rbp-B0h]
  UINT v69; // [rsp+54h] [rbp-ACh]
  int v70; // [rsp+58h] [rbp-A8h]
  int v72; // [rsp+60h] [rbp-A0h]
  struct tagSIZE v75; // [rsp+70h] [rbp-90h] BYREF
  HBITMAP v76; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  __int64 v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  struct IEnumExplorerCommand *v80; // [rsp+98h] [rbp-68h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-10h] BYREF
  int v83; // [rsp+F8h] [rbp-8h] BYREF
  struct IShellItemArray *v84; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v85; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v86; // [rsp+10Ch] [rbp+Ch] BYREF
  unsigned int v87; // [rsp+110h] [rbp+10h] BYREF
  char v88[4]; // [rsp+114h] [rbp+14h] BYREF
  char v89[8]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR pszStr1[64]; // [rsp+120h] [rbp+20h] BYREF
  char v91[160]; // [rsp+1A0h] [rbp+A0h] BYREF

  v7 = a2;
  v9 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 14), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v63 = 1;
  }
  else
  {
    v63 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  v72 = 0;
  v10 = 0;
  v59 = 0;
  v62 = 0;
  v70 = 0;
  v11 = a3;
  v67 = a3;
  v12 = 0;
  v13 = (HKEY)*((_QWORD *)this + 14);
  *((_DWORD *)this + 40) = a4;
  *((_DWORD *)this + 41) = a6;
  v60 = 0;
  v66 = SHQueryValueExW(v13, L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v69 = a4;
  if ( a4 <= a5 )
  {
    v14 = (_QWORD *)((char *)this - 8);
    while ( 1 )
    {
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)v14, 0) >= 0
        && (v15 = (unsigned int *)v14[16]) != 0LL )
      {
        v16 = *v15;
      }
      else
      {
        v16 = 0;
      }
      v17 = v69 - a4;
      if ( v69 - a4 >= v16 )
      {
LABEL_49:
        v12 = v59;
        v11 = v67;
        v9 = a6;
        break;
      }
      v18 = 0LL;
      v84 = 0LL;
      pv = 0LL;
      if ( !v14[12] && !v14[11] )
      {
        if ( CRegistryVerbsContextMenu::_IsValuePresent(
               (CRegistryVerbsContextMenu *)v14,
               v17,
               L"CurrentFolderAsSelection") )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
          if ( (int)CRegistryVerbsContextMenu::GetAssocElement(
                      (CRegistryVerbsContextMenu *)(v14 + 7),
                      &GUID_f2de7931_44dd_46d7_8245_0cb9de200034,
                      &pv) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPVOID, char *, __int64, _QWORD))(*(_QWORD *)pv + 24LL))(pv, v89, v43, 0LL) < 0
              || (v19 = 1, (v89[0] & 2) == 0) )
            {
              v19 = 0;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
            goto LABEL_13;
          }
        }
        v18 = pv;
      }
      if ( v18 )
      {
        pv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = 0;
LABEL_13:
      CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)v14, &v84, v19);
      v20 = (unsigned int)CRegistryVerbsContextMenu::_IsAsyncStateHandler((CRegistryVerbsContextMenu *)v14, v17) != 0;
      v64 = v20;
      if ( (a6 & 0x4000) == 0 || !v20 )
      {
        v21 = CRegistryVerbsContextMenu::_IsDefaultVerb((CRegistryVerbsContextMenu *)v14, v17) != 0;
        v68 = v21;
        if ( (a6 & 1) == 0 || !v64 && (v21 || GetMenuDefaultItem(v7, 0x400u, 0) == -1) )
        {
          v22 = v84;
          v23 = (HDSA *)((char *)this + 120);
          v24 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)g_pfn_DSA_GetItemPtr(
                                                                               *((HDSA *)this + 15),
                                                                               v17)
                                                                 + 18);
          if ( v24 && (**v24)(v24, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v78) >= 0 )
          {
            (*(void (__fastcall **)(__int64, struct IShellItemArray *))(*(_QWORD *)v78 + 24LL))(v78, v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
          }
          ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(*v23, v17);
          (*(void (__fastcall **)(_QWORD *, int *))(*ItemPtr[18] + 72LL))(ItemPtr[18], &v83);
          if ( (v83 & 8) != 0 )
          {
            InsertMenuW(v7, v62 + a3, 0xC00u, 0LL, 0LL);
            v10 = v62 + 1;
            v14 = (_QWORD *)((char *)this - 8);
            ++v62;
          }
          else
          {
            v14 = (_QWORD *)((char *)this - 8);
            if ( CRegistryVerbsContextMenu::_GetMenuString((struct _DSA **)this - 1, v17, a6, v91) )
            {
              mi.cbSize = 80;
              memset_0(&mi.fMask, 0, 0x4CuLL);
              mi.wID = v69;
              mi.dwTypeData = (LPWSTR)v91;
              *(_QWORD *)&mi.fMask = 323LL;
              mi.cch = 80;
              if ( (a6 & 1) == 0 )
              {
                pv = 0LL;
                v28 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v23, v17);
                if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*v28[18] + 32LL))(
                       v28[18],
                       v84,
                       &pv) >= 0 )
                {
                  v44 = (v83 & 0x10) != 0 ? 0xFFFFFE00 : 0;
                  v45 = PathParseIconLocationW((LPWSTR)pv);
                  CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v45, v44 + 1024);
                  if ( CachedImageIndexW != -1 )
                  {
                    v75.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v47, v46) + 56);
                    v75.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v75.cx, v49) + 60);
                    if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v50, &v75, &v76) >= 0 )
                    {
                      mi.fMask |= 0x80u;
                      mi.hbmpItem = v76;
                      CRegistryVerbArray::SetBitmap((CRegistryVerbsContextMenu *)((char *)this + 120), v17, v76);
LABEL_78:
                      v60 = 1;
                    }
                  }
                }
                else if ( (v83 & 0x10) != 0 && (*((_QWORD *)this + 23) || (int)LoadShield((HBITMAP *)this + 23) >= 0) )
                {
                  v42 = (HBITMAP)*((_QWORD *)this + 23);
                  mi.fMask |= 0x80u;
                  mi.hbmpItem = v42;
                  goto LABEL_78;
                }
                v29 = pv;
                pv = 0LL;
                CoTaskMemFree(v29);
              }
              mi.fState = 0;
              v30 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v23, v17);
              v31 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, bool, unsigned int *))(*v30[18] + 56LL))(
                      v30[18],
                      v84,
                      ((a6 >> 10) & 1) == 0,
                      &v85);
              v26 = v85;
              LODWORD(pv) = v31;
              v27 = (unsigned int)v31;
              if ( v31 < 0 )
              {
                fState = mi.fState;
                if ( (_DWORD)v27 == -2147483638 )
                  fState = 3;
                mi.fState = fState;
              }
              else
              {
                v32 = mi.fState;
                if ( (v85 & 1) != 0 )
                  v32 = 3;
                mi.fState = v32;
                if ( (v85 & 4) != 0 )
                {
                  v60 = 1;
                  mi.fState = v85 & 8 | v32;
                }
              }
              MenuItemCount = v62 + a3;
              if ( (int)v27 >= 0 && (v85 & 2) == 0 || (_DWORD)v27 == -2147483638 )
              {
                v86 = 128;
                v61 = 0;
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbsContextMenu *)((char *)this + 120),
                       v17,
                       0LL,
                       L"Position",
                       0LL,
                       pszStr1,
                       &v86) >= 0 )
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
                           &v79) >= 0 )
                    {
                      if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v79 + 24LL))(
                             v79,
                             &v87,
                             v88) >= 0 )
                      {
                        MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                                      v7,
                                                      (struct IContextMenu *)ppvOut,
                                                      v87,
                                                      L"properties");
                        if ( MenuIndexForCanonicalVerb == -1 )
                          MenuItemCount = GetMenuItemCount(v7);
                        else
                          MenuItemCount = MenuIndexForCanonicalVerb - 1;
                        v61 = 1;
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                }
                if ( (v83 & 1) != 0 )
                {
                  v53 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v23, v17);
                  if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v53[18] + 80LL))(
                         v53[18],
                         &v80) >= 0 )
                  {
                    PopupMenu = CreatePopupMenu();
                    if ( PopupMenu )
                    {
                      v55 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8))
                          + 16 * v70;
                      if ( InsertMenuW(PopupMenu, 0, 0x400u, v55 + a4, &pszStart) )
                      {
                        v56 = v55;
                        v23 = (HDSA *)((char *)this + 120);
                        CRegistryVerbArray::SetSubMenu(
                          (CRegistryVerbsContextMenu *)((char *)this + 120),
                          v17,
                          v56,
                          v80,
                          PopupMenu);
                        mi.fMask |= 4u;
                        ++v70;
                        mi.hSubMenu = PopupMenu;
                      }
                      else
                      {
                        DestroyMenu(PopupMenu);
                        v23 = (HDSA *)((char *)this + 120);
                      }
                    }
                    ((void (__fastcall *)(struct IEnumExplorerCommand *))v80->lpVtbl->Release)(v80);
                  }
                }
                if ( v66 && !v62
                  || CRegistryVerbArray::GetValue(
                       (CRegistryVerbArray *)v23,
                       v17,
                       0LL,
                       L"SeparatorBefore",
                       0LL,
                       0LL,
                       0LL) >= 0 )
                {
                  InsertMenuW(v7, MenuItemCount, 0xC00u, 0LL, 0LL);
                  v34 = v61;
                  ++MenuItemCount;
                  if ( !v61 )
                    ++v62;
                }
                else
                {
                  v34 = v61;
                }
                v35 = MenuItemCount;
                inserted = InsertMenuItemW(v7, MenuItemCount, 1, &mi);
                v36 = v62 + 1;
                v37 = v34 == 0;
                v38 = v64;
                if ( !v37 )
                  v36 = v62;
                v62 = v36;
                v39 = v36;
                if ( v72 )
                {
                  v35 = v67;
                  v38 = v59;
                }
                ++v72;
                if ( CRegistryVerbArray::GetValue(
                       (CRegistryVerbsContextMenu *)((char *)this + 120),
                       v17,
                       0LL,
                       L"SeparatorAfter",
                       0LL,
                       0LL,
                       0LL) >= 0 )
                {
                  InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
                  v62 = v39;
                  if ( !v61 )
                    v62 = v39 + 1;
                }
                v7 = a2;
                if ( v68 && v63 )
                  SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
                v40 = inserted;
                if ( !inserted && mi.hSubMenu )
                {
                  DestroyMenu(mi.hSubMenu);
                  v40 = 0;
                }
                v67 = v35;
                v59 = v38;
                if ( (_DWORD)pv == -2147483638 )
                {
                  v67 = v35;
                  v59 = v38;
                  if ( v40 )
                  {
                    v67 = v35;
                    v59 = v38;
                    if ( (int)CRegistryVerbsContextMenu::_StartGetStateTask(
                                (CRegistryVerbsContextMenu *)((char *)this - 8),
                                (HMENU)v26,
                                v69,
                                v17) < 0 )
                    {
                      v57 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v17);
                      v67 = v35;
                      v59 = v38;
                      if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, __int64, unsigned int *))(*v57[18] + 56LL))(
                             v57[18],
                             v84,
                             1LL,
                             &v85) >= 0 )
                      {
                        v27 = v85;
                        v26 = (v85 & 3) != 0 ? mi.fState : 0;
                        mi.fState &= -((v85 & 3) != 0);
                        v58 = (v85 & 3) == 0;
                        if ( (v85 & 4) != 0 )
                        {
                          v27 = v85 & 8;
                          v60 = 1;
                          v26 = (unsigned int)v27 | (unsigned int)v26;
                          v58 = 1;
                          mi.fState = v26;
                        }
                        v67 = v35;
                        v59 = v38;
                        if ( v58 )
                        {
                          SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
                          v67 = v35;
                          v59 = v38;
                        }
                      }
                    }
                  }
                }
                v14 = (_QWORD *)((char *)this - 8);
              }
            }
            v10 = v62;
          }
          if ( v84 )
            ((void (__fastcall *)(struct IShellItemArray *, unsigned __int64, __int64, _QWORD))v84->lpVtbl->Release)(
              v84,
              v26,
              v27,
              0LL);
          goto LABEL_48;
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v84);
LABEL_48:
      if ( ++v69 > a5 )
        goto LABEL_49;
    }
  }
  if ( v66 && v72 )
    InsertMenuW(v7, v10 + a3, 0xC00u, 0LL, 0LL);
  if ( v60 )
    SHEnableMenuCheckMarkOrBmp(v7);
  if ( v72
    && GetMenuDefaultItem(v7, 0x400u, 0) == -1
    && (v9 & 0x2020) == 0
    && v63
    && !v12
    && !CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)((char *)this - 8), 0, L"NeverDefault") )
  {
    if ( CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)this + 120), *((HKEY *)this + 14)) )
      SetMenuDefaultItem(v7, v11, 0x400u);
  }
  return (unsigned __int16)(16 * v70
                          + CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 8)));
}
