/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180021AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1800221FC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180022BC4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x180022DD0 (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180022F14 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHCreateItemInKnownFolder @ 0x18003FB90 (SHCreateItemInKnownFolder.c)
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1800A6524 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803739BC (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180373C78 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180373FA4 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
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
  char v9; // r13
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
  int v24; // r13d
  CPinnedList *v25; // rcx
  CTaskbandPin *v26; // rcx
  const WCHAR *v27; // rcx
  _QWORD *v29; // r13
  __int64 v30; // rbx
  bool v31; // al
  _QWORD *v32; // r13
  __int64 v33; // rbx
  CPinnedList *v34; // rcx
  char v35; // bl
  void *v36; // rcx
  unsigned int v37; // r9d
  const struct _ITEMIDLIST_ABSOLUTE *v38; // rbx
  void **v39; // r13
  int v40; // eax
  char v41; // [rsp+40h] [rbp-C0h]
  char v42; // [rsp+41h] [rbp-BFh]
  bool v43; // [rsp+42h] [rbp-BEh]
  unsigned int v44; // [rsp+44h] [rbp-BCh] BYREF
  int v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+4Ch] [rbp-B4h]
  int v47; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v48; // [rsp+58h] [rbp-A8h]
  LPCITEMIDLIST v49; // [rsp+60h] [rbp-A0h]
  void **v50; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v51; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v53; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszStr2[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-68h]
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellLinkW *v57; // [rsp+A8h] [rbp-58h] BYREF
  void *v58; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v61[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v62[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR pszStr1[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = 0;
  v9 = a4;
  v48 = a1;
  v51 = a7;
  v45 = a4;
  v49 = a2;
  v50 = a8;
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
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v62, 0x104u, &v44) >= 0 )
  {
    v47 = v9 & 2;
    if ( (v9 & 2) == 0 || (v9 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v62) || (v44 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_59;
      v53 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v53) >= 0 )
      {
        v15 = v53;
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
        if ( (v9 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v16, v53) )
          Instance = -2147467259;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
      }
      if ( Instance >= 0 )
      {
        pidl = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v17) >= 0 )
        {
          v18 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v18;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
      if ( Instance < 0 )
        goto LABEL_59;
      v53 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v53);
      if ( Instance < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v53);
LABEL_59:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        return Instance >= 0;
      }
      v41 = 0;
      v42 = 0;
      memset_0(v61, 0, 0x208uLL);
      v57 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v57;
      }
      v19 = 0LL;
      if ( !a3 )
      {
        v20 = ppv;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v57);
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)v20 + 24LL))(
               v20,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v57) < 0 )
          goto LABEL_31;
        a3 = v57;
      }
      pidl = 0LL;
      *(_QWORD *)pszStr2 = &pidl;
      *(_QWORD *)&pszStr2[4] = 0LL;
      LOBYTE(v55) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))a3->lpVtbl->GetIDList)(a3, &pszStr2[4]);
      if ( (_BYTE)v55 )
      {
        v29 = *(_QWORD **)pszStr2;
        v30 = *(_QWORD *)&pszStr2[4];
        if ( *(_QWORD *)&pszStr2[4] != **(_QWORD **)pszStr2 )
        {
          if ( **(_QWORD **)pszStr2 )
            CoTaskMemFree(**(LPVOID **)pszStr2);
          *v29 = v30;
        }
      }
      if ( Instance >= 0 )
      {
        v60[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v60);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v60, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          *(_QWORD *)pszStr2 = &ppidlLast;
          *(_QWORD *)&pszStr2[4] = 0LL;
          LOBYTE(v55) = 1;
          v31 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&pszStr2[4]) >= 0;
          v43 = v31;
          if ( (_BYTE)v55 )
          {
            v32 = *(_QWORD **)pszStr2;
            v33 = *(_QWORD *)&pszStr2[4];
            if ( *(_QWORD *)&pszStr2[4] != **(_QWORD **)pszStr2 )
            {
              if ( **(_QWORD **)pszStr2 )
              {
                CoTaskMemFree(**(LPVOID **)pszStr2);
                v31 = v43;
              }
              *v32 = v33;
            }
          }
          if ( v31 && ILIsParent((void *)ppidlLast, (void *)pidl) )
          {
            v58 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v58) >= 0 )
            {
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v57);
              v36 = ppv;
              ppv = v58;
              v58 = v36;
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
          }
          if ( ppidlLast )
            CoTaskMemFree((LPVOID)ppidlLast);
        }
        if ( v57 )
        {
          v41 = 1;
          if ( (int)GetAppPathFromShortcut(v57, (struct IShellItem *)ppv, 0x8000u, v61, 260) >= 0 )
          {
            if ( v47 )
            {
              if ( v61[0] != 58 || v61[1] != 58 || v61[2] != 123 || (v35 = 1, !v61[3]) )
                v35 = 0;
              v42 = v35;
              if ( v46 || CPinnedList::_IsLocalHardDisk(v34, v61) || v35 )
              {
                v19 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v60);
      }
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      v9 = v45;
LABEL_31:
      if ( Instance < 0 )
        goto LABEL_55;
      if ( !v41 || (int)GetAppPathFromShortcut(v57, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        v21 = v62;
        LODWORD(v55) = *(_DWORD *)L"s:";
        WORD2(v55) = aSearchMs[10];
        if ( v41 )
          v21 = pszStr1;
        *(_OWORD *)pszStr2 = *(_OWORD *)L"search-ms:";
        if ( !StrCmpNICW(v21, pszStr2, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_55;
      lpVtbl = v53->lpVtbl;
      v23 = v57
          ? ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
              v53,
              v57,
              ppv)
          : ((unsigned __int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v53, ppv);
      v24 = v9 & 8;
      Instance = v23;
      if ( !v46 && !v24 )
        goto LABEL_55;
      if ( v23 < 0 )
      {
        if ( v24 )
          goto LABEL_55;
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          v38 = (const struct _ITEMIDLIST_ABSOLUTE *)v19;
          if ( !v19 )
            v38 = (const struct _ITEMIDLIST_ABSOLUTE *)v49;
          if ( !v41 || v61[0] )
          {
            v39 = v50;
            if ( v50 )
            {
              if ( (v44 & 0x20000000) == 0 || (v44 & 0x400000) != 0 )
                v40 = CTaskbandPin::_ProcessDestinationFile(
                        v48,
                        (struct IApplicationResolver *)v53,
                        v38,
                        v44,
                        a5,
                        a6,
                        v51);
              else
                v40 = CTaskbandPin::_ProcessDestinationFolder(v48, (struct IApplicationResolver *)v53, v38, v37, a5, a6);
              Instance = v40;
              if ( v40 >= 0 )
                Instance = SHCreateItemFromIDList((LPCITEMIDLIST)v38, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v39);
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
        if ( v41 )
        {
          if ( a5 || a6 )
          {
            if ( ((v44 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v25, v62))
              && (CPinnedList::_IsLocalHardDisk(v25, v61) || v42) )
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
                  Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v53->lpVtbl->GetParent)(
                               v53,
                               v57,
                               ppv,
                               a6);
                  if ( Instance < 0 )
                  {
                    if ( a5 )
                      SafeRelease<IUpdatableItemSet>(a5);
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
          Instance = CTaskbandPin::_GetApplication(v26, (struct IApplicationResolver *)v53, v62, a5, a6, 0LL);
        }
        else
        {
          if ( CompareStringOrdinal(*(LPCWCH *)pszStr2, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
            goto LABEL_137;
          v27 = &pszStart;
          if ( *(_QWORD *)pszStr2 )
            v27 = *(const WCHAR **)pszStr2;
          if ( CompareStringOrdinal(v27, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
            && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
          {
LABEL_137:
            Instance = -2147467259;
LABEL_54:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszStr2);
LABEL_55:
            if ( v19 )
              CoTaskMemFree(v19);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v57);
            goto LABEL_58;
          }
          if ( a6 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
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
