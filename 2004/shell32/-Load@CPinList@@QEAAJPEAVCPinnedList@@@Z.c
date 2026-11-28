/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800034F0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800A9330 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180473540 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804735F0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180474628 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180475970 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180476100 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180476F80 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     _GetAppIDFromIDList @ 0x18000339C (_GetAppIDFromIDList.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800040CC (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004124 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180004280 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180004568 (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ILFindLastID @ 0x180067380 (ILFindLastID.c)
 *     SHGetPathFromIDListAlloc @ 0x18006CB30 (SHGetPathFromIDListAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18009A3A0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     SHGetPathFromIDListEx @ 0x1800A3730 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHRemoveLocalizedName @ 0x18022D840 (SHRemoveLocalizedName.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180478C08 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CPinList::Load(CPinList *this, struct CPinnedList *a2)
{
  CPinList *v3; // r15
  HDSA v4; // rax
  __int64 v5; // rdx
  int result; // eax
  size_t v7; // rsi
  __int64 v8; // rdx
  LPCITEMIDLIST v9; // r13
  __int64 v10; // rdx
  const struct _ITEMIDLIST_ABSOLUTE **v11; // r12
  int v12; // ecx
  int v13; // r14d
  const void **ItemPtr; // r12
  LPCITEMIDLIST v15; // rsi
  int v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned __int16 *p_cb; // rdx
  int v20; // r11d
  unsigned int v21; // r10d
  __int64 v22; // rax
  unsigned __int16 *v23; // rdx
  int v24; // r9d
  int v25; // r8d
  __int64 v26; // rcx
  struct _ITEMIDLIST_RELATIVE *v27; // rcx
  int v28; // edi
  void *v29; // rbx
  BOOL v30; // edi
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // rax
  unsigned __int16 *v33; // r10
  const struct _ITEMIDLIST_RELATIVE *v34; // r10
  const void *v35; // rdi
  size_t v36; // rsi
  const WCHAR *v37; // rbx
  size_t v38; // r14
  __int64 v39; // rdx
  WCHAR *v40; // r13
  size_t v41; // rbx
  int v42; // edi
  int v43; // edi
  const struct _ITEMIDLIST_ABSOLUTE **v44; // r12
  __int64 v45; // rax
  const void *v46; // r14
  SIZE_T v47; // r15
  void *v48; // rsi
  BOOL v49; // ebx
  LPVOID v50; // rcx
  void *v51; // rbx
  unsigned __int16 *v52; // rdx
  unsigned int v53; // r8d
  __int64 v54; // rcx
  size_t v55; // rdi
  int v56; // ebx
  __int64 v57; // rax
  int j; // ebx
  struct _DSA *v59; // rcx
  int v60; // eax
  _DWORD *v61; // rdi
  int k; // ebx
  int v63; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v64; // rbx
  CPinList *v65; // rcx
  struct _DSA *v66; // rcx
  int v67; // eax
  _DWORD *v68; // rax
  int i; // [rsp+30h] [rbp-D0h]
  int v70; // [rsp+34h] [rbp-CCh]
  const void **v71; // [rsp+38h] [rbp-C8h]
  const struct _ITEMIDLIST_ABSOLUTE **v72; // [rsp+38h] [rbp-C8h]
  LPCITEMIDLIST v75; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  LPMALLOC ppMalloc; // [rsp+68h] [rbp-98h] BYREF
  LPMALLOC v79; // [rsp+70h] [rbp-90h] BYREF
  LPMALLOC v80; // [rsp+78h] [rbp-88h] BYREF
  struct IEnumFullIDList *v81; // [rsp+80h] [rbp-80h] BYREF
  __int64 v82; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pitem; // [rsp+90h] [rbp-70h] BYREF
  __int128 v84; // [rsp+98h] [rbp-68h]
  __int64 v85; // [rsp+A8h] [rbp-58h]
  LPVOID ppv; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v87; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp-40h]
  WCHAR FileName[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszPath[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v3 = this;
  v4 = g_pfn_DSA_Create(32, 4);
  *(_QWORD *)v3 = v4;
  if ( !v4 )
    return -2147024882;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    v5);
  result = CPinnedList::EnumAllObjects(a2, &v81);
  v70 = result;
  if ( result >= 0 )
  {
    v7 = 0LL;
    i = result;
    while ( 1 )
    {
      if ( ((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPCITEMIDLIST *, _QWORD))v81->lpVtbl->Next)(
             v81,
             1LL,
             &pidl,
             0LL) )
      {
        v56 = v70;
        goto LABEL_80;
      }
      v9 = pidl;
      v75 = pidl;
      LOBYTE(v8) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        v8);
      v11 = 0LL;
      v71 = 0LL;
      if ( *(_QWORD *)v3 )
        v12 = **(_DWORD **)v3;
      else
        v12 = 0;
      v13 = v12 - 1;
      if ( v12 - 1 >= 0 )
      {
        while ( 1 )
        {
          ItemPtr = (const void **)g_pfn_DSA_GetItemPtr(*(HDSA *)v3, v13);
          v15 = (LPCITEMIDLIST)*ItemPtr;
          v87 = 0LL;
          v16 = STORAGE_SHGetDesktopFolderWorker(&v87);
          v17 = v87;
          if ( v16 >= 0 )
          {
            v18 = 0x10000000LL;
            if ( v15 == v9 )
            {
              v7 = 0LL;
              v16 = 0;
              goto LABEL_24;
            }
            p_cb = &v15->mkid.cb;
            v20 = 0;
            v21 = 0;
            if ( v15 )
            {
              v21 = 2;
              do
              {
                v22 = *p_cb;
                if ( !(_WORD)v22 )
                  break;
                v21 += v22;
                ++v20;
                p_cb = (unsigned __int16 *)((char *)p_cb + v22);
              }
              while ( p_cb );
            }
            v23 = &v9->mkid.cb;
            v24 = 0;
            v25 = 0;
            if ( v9 )
            {
              v25 = 2;
              do
              {
                v26 = *v23;
                if ( !(_WORD)v26 )
                  break;
                v25 += v26;
                ++v24;
                v23 = (unsigned __int16 *)((char *)v23 + v26);
              }
              while ( v23 );
            }
            if ( v20 == v24 && v21 == v25 && !memcmp_0(v15, v9, v21) )
            {
              v7 = 0LL;
              v16 = 0;
              goto LABEL_24;
            }
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                   v17,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v82) < 0 )
              v18 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)v17 + 56LL))(
                    v17,
                    v18,
                    v15,
                    v9);
            v17 = v87;
          }
          v7 = 0LL;
LABEL_24:
          if ( v17 )
          {
            v87 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( !v16 )
            goto LABEL_101;
          v27 = (struct _ITEMIDLIST_RELATIVE *)*ItemPtr;
          String2[0] = 0;
          if ( v27 )
          {
            pv = 0LL;
            v28 = SHGetPathFromIDListAlloc(v27);
            v29 = pv;
            if ( v28 >= 0 )
              v28 = StringCchCopyW(String2, 0x104uLL, (const unsigned __int16 *)pv);
            v30 = v28 >= 0;
            if ( v29 )
              CoTaskMemFree(v29);
          }
          else
          {
            v30 = 0;
          }
          if ( v30 )
          {
            if ( SHGetPathFromIDListEx(v9, pszPath, 0x104u, 2) )
            {
              v63 = PathComparePaths(String2, pszPath);
              if ( v63 == 2 )
              {
LABEL_101:
                i = v13;
                v71 = ItemPtr;
              }
            }
          }
          if ( --v13 < 0 )
          {
            v11 = (const struct _ITEMIDLIST_ABSOLUTE **)v71;
            break;
          }
        }
      }
      if ( !v11 )
      {
        lpString2 = 0LL;
        ppv = 0LL;
        if ( !v9 )
          goto LABEL_102;
        if ( !v9->mkid.cb )
          goto LABEL_102;
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v9);
        HiddenID = ILFindFirstHiddenID(ID);
        v34 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v33 + *v33);
        if ( !HiddenID )
          goto LABEL_102;
        while ( *((_DWORD *)HiddenID + 1) != -1091633123 )
        {
          HiddenID = ILNextHidden(HiddenID, v34);
          if ( !HiddenID )
            goto LABEL_102;
        }
        if ( *((_WORD *)HiddenID + 4) == 2
          && (v35 = (char *)HiddenID + 10,
              v36 = 2 * ualstrlenW((char *)HiddenID + 10) + 2,
              v37 = (const WCHAR *)CoTaskMemAlloc(v36),
              (lpString2 = v37) != 0LL) )
        {
          v38 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v38 = ((__int64 (__fastcall *)(LPMALLOC, const WCHAR *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v37);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0((void *)lpString2, 0, v38);
          memcpy_0((void *)lpString2, v35, v36);
        }
        else
        {
LABEL_102:
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 &ppv) >= 0 )
            GetAppIDFromIDList((__int64)ppv, v9, (unsigned __int16 **)&lpString2, 0LL);
        }
        v40 = (WCHAR *)lpString2;
        if ( lpString2 )
        {
          v41 = 0LL;
          v11 = 0LL;
          v72 = 0LL;
          if ( *(_QWORD *)v3 )
            v42 = **(_DWORD **)v3;
          else
            v42 = 0;
          v43 = v42 - 1;
          if ( v43 >= 0 )
          {
            do
            {
              v44 = (const struct _ITEMIDLIST_ABSOLUTE **)g_pfn_DSA_GetItemPtr(*(HDSA *)v3, v43);
              v45 = ILFindHiddenIDOn(*v44, 3203334173LL);
              if ( v45 && *(_WORD *)(v45 + 8) == 2 )
              {
                v46 = (const void *)(v45 + 10);
                v47 = 2 * ualstrlenW(v45 + 10) + 2;
                v48 = CoTaskMemAlloc(v47);
                if ( v48 )
                {
                  if ( CoGetMalloc(1u, &v79) >= 0 )
                  {
                    v41 = ((__int64 (__fastcall *)(LPMALLOC, void *))v79->lpVtbl[2].QueryInterface)(v79, v48);
                    ((void (__fastcall *)(LPMALLOC))v79->lpVtbl->Release)(v79);
                  }
                  memset_0(v48, 0, v41);
                  memcpy_0(v48, v46, v47);
                  v49 = CompareStringOrdinal((LPCWCH)v48, -1, v40, -1, 1) == 2;
                  CoTaskMemFree(v48);
                  v3 = this;
                  if ( v49 )
                  {
                    i = v43;
                    v72 = v44;
                  }
                  v41 = 0LL;
                }
                else
                {
                  v3 = this;
                }
              }
              --v43;
            }
            while ( v43 >= 0 );
            v11 = v72;
          }
          LOBYTE(v39) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
            v39);
          v40 = (WCHAR *)lpString2;
        }
        v50 = ppv;
        v7 = 0LL;
        ppv = 0LL;
        if ( v50 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v50 + 16LL))(v50);
          v40 = (WCHAR *)lpString2;
        }
        CoTaskMemFree(v40);
        v9 = v75;
      }
      LOBYTE(v10) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        v10);
      if ( v11 )
      {
        v64 = *v11;
        if ( ILFindHiddenIDOn(*v11, 3203334188LL) )
        {
          memset_0(FileName, 0, 0x208uLL);
          CPinList::_GetBackupShortcutToDelete(v65, a2, v64, FileName);
          g_pfn_DSA_DeleteItem(*(HDSA *)v3, i);
          if ( FileName[0] )
          {
            SHRemoveLocalizedName(FileName);
            DeleteFileW(FileName);
          }
        }
      }
      v51 = 0LL;
      if ( v9 )
      {
        v52 = &v9->mkid.cb;
        v53 = 2;
        do
        {
          v54 = *v52;
          if ( !(_WORD)v54 )
            break;
          v53 += v54;
          v52 = (unsigned __int16 *)((char *)v52 + v54);
        }
        while ( v52 );
        v55 = v53;
        v51 = CoTaskMemAlloc(v53);
        if ( v51 )
        {
          if ( CoGetMalloc(1u, &v80) >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(LPMALLOC, void *))v80->lpVtbl[2].QueryInterface)(v80, v51);
            ((void (__fastcall *)(LPMALLOC))v80->lpVtbl->Release)(v80);
          }
          memset_0(v51, 0, v7);
          memcpy_0(v51, v9, v55);
          v7 = 0LL;
        }
      }
      pitem = v51;
      v84 = 0LL;
      v85 = 0LL;
      if ( !v51 )
        break;
      if ( DSA_InsertItem(*(HDSA *)v3, 0x7FFFFFFF, &pitem) < 0 )
      {
        CoTaskMemFree(pitem);
        break;
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    CoTaskMemFree((LPVOID)pidl);
    v56 = -2147024882;
LABEL_80:
    ((void (__fastcall *)(struct IEnumFullIDList *))v81->lpVtbl->Release)(v81);
    if ( v56 < 0 )
    {
      return v56;
    }
    else
    {
      v57 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
      *((_QWORD *)v3 + 1) = v57;
      if ( v57 )
      {
        for ( j = 0; ; ++j )
        {
          v59 = *(struct _DSA **)v3;
          v60 = *(_QWORD *)v3 ? *(_DWORD *)v59 : 0;
          if ( j >= v60 )
            break;
          v61 = g_pfn_DSA_GetItemPtr(v59, j);
          ppv = 0LL;
          if ( IStream_Read(*((IStream **)v3 + 1), &ppv, 4u) < 0
            || (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _DWORD *))(**((_QWORD **)v3 + 1) + 40LL))(
                 *((_QWORD *)v3 + 1),
                 0LL,
                 1LL,
                 v61 + 4) < 0
            || (*(int (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD))(**((_QWORD **)v3 + 1) + 40LL))(
                 *((_QWORD *)v3 + 1),
                 ppv,
                 1LL,
                 0LL) < 0 )
          {
            goto LABEL_92;
          }
          v61[6] = (_DWORD)ppv;
        }
      }
      else
      {
LABEL_92:
        for ( k = 0; ; ++k )
        {
          v66 = *(struct _DSA **)v3;
          v67 = *(_QWORD *)v3 ? *(_DWORD *)v66 : 0;
          if ( k >= v67 )
            break;
          v68 = g_pfn_DSA_GetItemPtr(v66, k);
          v68[6] = 0;
          SafeRelease<IShellItemArray>(v68 + 2);
        }
      }
      return 0;
    }
  }
  return result;
}
