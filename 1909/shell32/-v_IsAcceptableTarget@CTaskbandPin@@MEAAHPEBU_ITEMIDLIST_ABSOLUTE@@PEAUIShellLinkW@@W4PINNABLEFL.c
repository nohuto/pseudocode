/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18001D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18001DD60 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18001DDB8 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x18001DFF8 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18001E1EC (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x180071AC0 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180094FF8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHCreateItemInKnownFolder @ 0x18009C890 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180378B6C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180378DFC (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180379128 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CTaskbandPin::v_IsAcceptableTarget(
        CTaskbandPin *a1,
        const ITEMIDLIST *a2,
        struct IShellLinkW *a3,
        int a4,
        struct IShellItem **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        void **a8)
{
  unsigned int v8; // esi
  char v9; // di
  const ITEMIDLIST *v11; // r13
  unsigned int v12; // eax
  CPinnedList *v13; // rcx
  HRESULT Instance; // r14d
  struct IShellItem2 *v15; // rdi
  CTaskbandPin *v16; // rcx
  struct IShellItem **v17; // r8
  const ITEMIDLIST *v18; // rcx
  ITEMIDLIST *v19; // rdi
  void *v20; // rbx
  unsigned __int16 *v21; // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v23; // eax
  CPinnedList *v24; // rcx
  CTaskbandPin *v25; // rcx
  const WCHAR *v26; // rcx
  void *v28; // rcx
  bool v29; // bl
  void *v30; // rcx
  ITEMIDLIST *v31; // rcx
  CPinnedList *v32; // rcx
  char v33; // bl
  ITEMIDLIST *v34; // rcx
  void *v35; // rcx
  unsigned int v37; // r9d
  void **v38; // rbx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  char v42; // [rsp+40h] [rbp-C0h]
  char v43; // [rsp+41h] [rbp-BFh]
  unsigned int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+4Ch] [rbp-B4h]
  int v47; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v48; // [rsp+58h] [rbp-A8h]
  void **v49; // [rsp+60h] [rbp-A0h]
  unsigned __int16 **v50; // [rsp+68h] [rbp-98h]
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem2 *v52; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST pidl; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszStr2[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-68h]
  struct IShellLinkW *v56; // [rsp+A0h] [rbp-60h] BYREF
  void *v57; // [rsp+A8h] [rbp-58h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B0h] [rbp-50h] BYREF
  void *v59; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v60[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v61[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v8 = 0;
  v9 = a4;
  v48 = a1;
  v11 = a2;
  v50 = a7;
  v45 = a4;
  v49 = a8;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = 0x40000000;
  v46 = a4 & 4;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v44 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v61, 0x104u, &v44) >= 0 )
  {
    v47 = v9 & 2;
    if ( (v9 & 2) == 0 || (v9 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v61) || (v44 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_59;
      v52 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v52) >= 0 )
      {
        v15 = v52;
        memset(pszStr2, 0, sizeof(pszStr2));
        v55 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        v55 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, void *, WCHAR *))v15->lpVtbl->GetString)(
               v15,
               &PKEY_AppUserModel_ParentID,
               pszStr2) >= 0
          && *(_QWORD *)pszStr2
          && **(_WORD **)pszStr2 )
        {
          Instance = -2147467259;
        }
        if ( (v45 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v16, v52) )
          Instance = -2147467259;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      }
      if ( Instance >= 0 )
      {
        pidl = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v17) >= 0 )
        {
          v18 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v18;
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pidl);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
      if ( Instance < 0 )
        goto LABEL_59;
      v52 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v52);
      if ( Instance < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
LABEL_59:
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
        return Instance >= 0;
      }
      v43 = 0;
      v42 = 0;
      memset_0(v60, 0, 0x208uLL);
      v56 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v56;
      }
      v19 = 0LL;
      if ( !a3 )
      {
        v20 = ppv;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v56);
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)v20 + 24LL))(
               v20,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v56) < 0 )
          goto LABEL_31;
        a3 = v56;
      }
      pidl = 0LL;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(v55) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))a3->lpVtbl->GetIDList)(a3, &pszStr2[4]);
      if ( (_BYTE)v55 )
      {
        v28 = **(void ***)pszStr2;
        **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
        if ( v28 )
          CoTaskMemFree(v28);
      }
      if ( Instance >= 0 )
      {
        v59 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v59);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v59, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          *(_QWORD *)pszStr2 = &ppidlLast;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(v55) = 1;
          v29 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          if ( (_BYTE)v55 )
          {
            v30 = **(void ***)pszStr2;
            **(_QWORD **)pszStr2 = *(_QWORD *)&pszStr2[4];
            if ( v30 )
              CoTaskMemFree(v30);
          }
          if ( v29 && ILIsParent((void *)ppidlLast, (void *)pidl) )
          {
            v57 = 0LL;
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v57);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v57) >= 0 )
            {
              Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v56);
              v35 = ppv;
              ppv = v57;
              v57 = v35;
            }
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v57);
          }
          v31 = (ITEMIDLIST *)ppidlLast;
          ppidlLast = 0LL;
          if ( v31 )
            CoTaskMemFree(v31);
        }
        if ( v56 )
        {
          v43 = 1;
          if ( (int)GetAppPathFromShortcut(v56, (struct IShellItem *)ppv, 0x8000u, v60, 260) >= 0 )
          {
            if ( v47 )
            {
              if ( v60[0] != 58 || v60[1] != 58 || v60[2] != 123 || (v33 = 1, !v60[3]) )
                v33 = 0;
              v42 = v33;
              if ( v46 || CPinnedList::_IsLocalHardDisk(v32, v60) || v33 )
              {
                v19 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v59);
      }
      v34 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v34 )
        CoTaskMemFree(v34);
LABEL_31:
      if ( Instance < 0 )
        goto LABEL_55;
      if ( !v43 || (int)GetAppPathFromShortcut(v56, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        v21 = v61;
        LODWORD(v55) = *(_DWORD *)L"s:";
        WORD2(v55) = aSearchMs[10];
        if ( v43 )
          v21 = pszStr1;
        *(_OWORD *)pszStr2 = *(_OWORD *)L"search-ms:";
        if ( !StrCmpNICW(v21, pszStr2, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_55;
      lpVtbl = v52->lpVtbl;
      v23 = v56
          ? ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
              v52,
              v56,
              ppv)
          : ((unsigned __int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v52, ppv);
      Instance = v23;
      if ( !v46 && (v45 & 8) == 0 )
        goto LABEL_55;
      if ( v23 < 0 )
      {
        if ( (v45 & 8) != 0 )
          goto LABEL_55;
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          if ( v19 )
            v11 = v19;
          if ( !v43 || v60[0] )
          {
            v38 = v49;
            if ( v49 )
            {
              if ( (v44 & 0x20000000) == 0 || (v44 & 0x400000) != 0 )
                v39 = CTaskbandPin::_ProcessDestinationFile(
                        v48,
                        (struct IApplicationResolver *)v52,
                        (const struct _ITEMIDLIST_ABSOLUTE *)v11,
                        v44,
                        a5,
                        a6,
                        v50);
              else
                v39 = CTaskbandPin::_ProcessDestinationFolder(
                        v48,
                        (struct IApplicationResolver *)v52,
                        (const struct _ITEMIDLIST_ABSOLUTE *)v11,
                        v37,
                        a5,
                        a6);
              Instance = v39;
              if ( v39 >= 0 )
                Instance = SHCreateItemFromIDList(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v38);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_55;
        }
      }
      else if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
      {
        if ( v43 )
        {
          if ( a5 || a6 )
          {
            if ( ((v44 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v24, v61))
              && (CPinnedList::_IsLocalHardDisk(v24, v60) || v42) )
            {
              Instance = 0;
              if ( !a5
                || (Instance = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
                                 ppv,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 a5),
                    Instance >= 0) )
              {
                if ( a6 )
                {
                  v40 = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v52->lpVtbl->GetParent)(
                          v52,
                          v56,
                          ppv,
                          a6);
                  Instance = v40;
                  if ( v40 < 0 )
                  {
                    if ( a5 )
                      SafeRelease<IUpdatableItemSet>(a5, v41);
                  }
                }
              }
            }
            else
            {
              Instance = -2147467259;
            }
          }
          goto LABEL_55;
        }
        memset(pszStr2, 0, sizeof(pszStr2));
        v55 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
        *(_QWORD *)&pszStr2[4] = -1LL;
        v55 = -1LL;
        Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)pszStr2);
        if ( Instance < 0 )
        {
          Instance = CTaskbandPin::_GetApplication(v25, (struct IApplicationResolver *)v52, v61, a5, a6, 0LL);
        }
        else
        {
          if ( CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
            goto LABEL_134;
          v26 = &pszStart;
          if ( *(_QWORD *)pszStr2 )
            v26 = *(const WCHAR **)pszStr2;
          if ( CompareStringOrdinal(v26, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
            && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
          {
LABEL_134:
            Instance = -2147467259;
LABEL_54:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
LABEL_55:
            if ( v19 )
              CoTaskMemFree(v19);
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v56);
            goto LABEL_58;
          }
          if ( a6 )
          {
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
            Instance = SHCreateItemInKnownFolder(
                         &FOLDERID_AppsFolder,
                         0x4000u,
                         *(PCWSTR *)pszStr2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &ppv);
            if ( Instance < 0 )
              goto LABEL_54;
            *a6 = *(unsigned __int16 **)pszStr2;
            memset(pszStr2, 0, sizeof(pszStr2));
            v55 = 0LL;
          }
        }
        if ( Instance >= 0 && a5 )
        {
          *a5 = (struct IShellItem *)ppv;
          ppv = 0LL;
        }
        goto LABEL_54;
      }
      Instance = -2147024891;
      goto LABEL_55;
    }
  }
  return v8;
}
