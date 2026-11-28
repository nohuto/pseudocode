/*
 * XREFs of ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180311490
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     SHCreateItemInKnownFolder @ 0x18003A750 (SHCreateItemInKnownFolder.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _ILIsParent @ 0x180091FE8 (_ILIsParent.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x1801F43AC (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18021CC18 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18031013C (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z @ 0x1803102FC (-IsPinnable@CTaskbandPin@@AEAA_NPEAUIShellItem2@@@Z.c)
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180310A6C (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180310D10 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x180310FFC (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1803E301C (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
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
  int Instance; // r14d
  struct IShellItem2 *v15; // rdi
  CTaskbandPin *v16; // rcx
  char v17; // al
  struct IShellItem **v18; // r8
  const ITEMIDLIST *v19; // rcx
  ITEMIDLIST *v20; // rdi
  void *v21; // rbx
  LPITEMIDLIST v22; // r13
  LPITEMIDLIST v23; // rbx
  bool v24; // al
  LPITEMIDLIST v25; // r13
  LPITEMIDLIST v26; // rbx
  void *v27; // rcx
  CPinnedList *v28; // rcx
  char v29; // bl
  unsigned __int16 *v30; // rcx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v32; // eax
  int v33; // r13d
  __int64 v34; // r9
  const ITEMIDLIST *v35; // rbx
  void **v36; // r13
  int v37; // eax
  CPinnedList *v38; // rcx
  CTaskbandPin *v39; // rcx
  LPITEMIDLIST v40; // rcx
  char v42; // [rsp+40h] [rbp-C0h]
  char v43; // [rsp+41h] [rbp-BFh]
  bool v44; // [rsp+42h] [rbp-BEh]
  unsigned int v45; // [rsp+44h] [rbp-BCh] BYREF
  int v46; // [rsp+48h] [rbp-B8h]
  int v47; // [rsp+4Ch] [rbp-B4h]
  int v48; // [rsp+50h] [rbp-B0h]
  CTaskbandPin *v49; // [rsp+58h] [rbp-A8h]
  LPCITEMIDLIST v50; // [rsp+60h] [rbp-A0h]
  void **v51; // [rsp+68h] [rbp-98h]
  unsigned __int16 **v52; // [rsp+70h] [rbp-90h]
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v54; // [rsp+80h] [rbp-80h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+98h] [rbp-68h]
  LPCITEMIDLIST pidl; // [rsp+A0h] [rbp-60h] BYREF
  struct IShellLinkW *v58; // [rsp+A8h] [rbp-58h] BYREF
  void *v59; // [rsp+B0h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+B8h] [rbp-48h] BYREF
  void *v61[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v62[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v63[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char pszStr1[528]; // [rsp+4F0h] [rbp+3F0h] BYREF

  v8 = 0;
  v9 = a4;
  v49 = a1;
  v52 = a7;
  v46 = a4;
  v50 = a2;
  v51 = a8;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  v12 = 0x40000000;
  v47 = a4 & 4;
  if ( (a4 & 4) != 0 )
    v12 = 1614807040;
  v45 = v12;
  if ( (int)SHGetNameAndFlagsW(a2, 0xC000u, v63, 260, &v45) >= 0 )
  {
    v48 = v9 & 2;
    if ( (v9 & 2) == 0 || (v9 & 4) != 0 || CPinnedList::_IsLocalHardDisk(v13, v63) || (v45 & 0x40000000) == 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        goto LABEL_136;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
      if ( (**(int (__fastcall ***)(void *, GUID *, struct IShellItem2 **))ppv)(
             ppv,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v54) >= 0 )
      {
        v15 = v54;
        ppidl[0] = 0LL;
        ppidl[1] = 0LL;
        v56 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
        ppidl[1] = (LPITEMIDLIST)-1LL;
        v56 = -1LL;
        if ( ((int (__fastcall *)(struct IShellItem2 *, void *, LPITEMIDLIST *))v15->lpVtbl->GetString)(
               v15,
               &PKEY_AppUserModel_ParentID,
               ppidl) >= 0 )
        {
          if ( !ppidl[0] || (v17 = 1, !ppidl[0]->mkid.cb) )
            v17 = 0;
          if ( v17 )
            Instance = -2147467259;
        }
        if ( (v9 & 0x10) == 0 && !CTaskbandPin::IsPinnable(v16, v54) )
          Instance = -2147467259;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      }
      if ( Instance >= 0 )
      {
        pidl = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pidl);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem((TaskbarPinHelper *)ppv, (struct IShellItem *)&pidl, v18) >= 0 )
        {
          v19 = (const ITEMIDLIST *)ppv;
          ppv = (void *)pidl;
          pidl = v19;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pidl);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
      if ( Instance < 0 )
        goto LABEL_136;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&v54);
      if ( Instance < 0 )
      {
LABEL_135:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v54);
LABEL_136:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        return Instance >= 0;
      }
      v42 = 0;
      v43 = 0;
      memset_0(v62, 0, 0x208uLL);
      v58 = a3;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IShellLinkW *))a3->lpVtbl->AddRef)(a3);
        a3 = v58;
      }
      v20 = 0LL;
      if ( !a3 )
      {
        v21 = ppv;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)v21 + 24LL))(
               v21,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v58) < 0 )
          goto LABEL_72;
        a3 = v58;
      }
      pidl = 0LL;
      ppidl[0] = (LPITEMIDLIST)&pidl;
      ppidl[1] = 0LL;
      LOBYTE(v56) = 1;
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, LPITEMIDLIST *))a3->lpVtbl->GetIDList)(a3, &ppidl[1]);
      if ( (_BYTE)v56 )
      {
        v22 = ppidl[0];
        v23 = ppidl[1];
        if ( ppidl[1] != *(LPITEMIDLIST *)ppidl[0] )
        {
          if ( *(_QWORD *)ppidl[0] )
            CoTaskMemFree(*(LPVOID *)ppidl[0]);
          *(_QWORD *)&v22->mkid.cb = v23;
        }
      }
      if ( Instance >= 0 )
      {
        v61[0] = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v61);
        if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, v61, &ppidlLast) >= 0 )
        {
          ppidlLast = 0LL;
          ppidl[0] = (LPITEMIDLIST)&ppidlLast;
          ppidl[1] = 0LL;
          LOBYTE(v56) = 1;
          v24 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl[1]) >= 0;
          v44 = v24;
          if ( (_BYTE)v56 )
          {
            v25 = ppidl[0];
            v26 = ppidl[1];
            if ( ppidl[1] != *(LPITEMIDLIST *)ppidl[0] )
            {
              if ( *(_QWORD *)ppidl[0] )
              {
                CoTaskMemFree(*(LPVOID *)ppidl[0]);
                v24 = v44;
              }
              *(_QWORD *)&v25->mkid.cb = v26;
            }
          }
          if ( v24 && ILIsParent((char *)ppidlLast, pidl, 1) )
          {
            v59 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v59);
            if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v59) >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
              v27 = ppv;
              ppv = v59;
              v59 = v27;
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v59);
          }
          if ( ppidlLast )
            CoTaskMemFree((LPVOID)ppidlLast);
        }
        if ( v58 )
        {
          v42 = 1;
          if ( (int)GetAppPathFromShortcut(v58, (struct IShellItem *)ppv, 0x8000u, (char *)v62, 260) >= 0 )
          {
            if ( v48 )
            {
              if ( v62[0] != 58 || v62[1] != 58 || v62[2] != 123 || (v29 = 1, !v62[3]) )
                v29 = 0;
              v43 = v29;
              if ( v47 || CPinnedList::_IsLocalHardDisk(v28, v62) || v29 )
              {
                v20 = (ITEMIDLIST *)pidl;
                pidl = 0LL;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v61);
      }
      if ( pidl )
        CoTaskMemFree((LPVOID)pidl);
      v9 = v46;
LABEL_72:
      if ( Instance < 0 )
        goto LABEL_132;
      if ( !v42 || (int)GetAppPathFromShortcut(v58, (struct IShellItem *)ppv, 0x4000u, pszStr1, 260) >= 0 )
      {
        v30 = v63;
        LODWORD(v56) = *(_DWORD *)L"s:";
        WORD2(v56) = aSearchMs[10];
        if ( v42 )
          v30 = (unsigned __int16 *)pszStr1;
        *(_OWORD *)ppidl = *(_OWORD *)L"search-ms:";
        if ( !StrCmpNICW(v30, (LPCWSTR)ppidl, 10) )
          Instance = -2147467259;
      }
      if ( Instance < 0 )
        goto LABEL_132;
      lpVtbl = v54->lpVtbl;
      v32 = v58
          ? ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *))lpVtbl->GetPropertyDescriptionList)(
              v54,
              v58,
              ppv)
          : ((unsigned __int64 (__fastcall *)(struct IShellItem2 *, void *))lpVtbl->GetPropertyStoreForKeys)(v54, ppv);
      v33 = v9 & 8;
      Instance = v32;
      if ( !v47 && !v33 )
        goto LABEL_132;
      if ( v32 < 0 )
      {
        if ( v33 )
        {
LABEL_132:
          if ( v20 )
            CoTaskMemFree(v20);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v58);
          goto LABEL_135;
        }
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoPinningToDestinations) )
        {
          v35 = v20;
          if ( !v20 )
            v35 = v50;
          if ( !v42 || v62[0] )
          {
            v36 = v51;
            if ( v51 )
            {
              if ( (v45 & 0x20000000) == 0 || (v45 & 0x400000) != 0 )
                v37 = CTaskbandPin::_ProcessDestinationFile(
                        v49,
                        (struct IApplicationResolver *)v54,
                        v35,
                        v45,
                        a5,
                        a6,
                        v52);
              else
                v37 = CTaskbandPin::_ProcessDestinationFolder(v49, (struct IApplicationResolver *)v54, v35, v34, a5, a6);
              Instance = v37;
              if ( v37 >= 0 )
                Instance = SHCreateItemFromIDList(v35, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v36);
            }
            else
            {
              Instance = -2147418113;
            }
          }
          goto LABEL_132;
        }
LABEL_101:
        Instance = -2147024891;
        goto LABEL_132;
      }
      if ( (unsigned int)SHWindowsPolicy(&POLID_NoPinningToTaskbar) )
        goto LABEL_101;
      if ( v42 )
      {
        if ( a5 || a6 )
        {
          if ( ((v45 & 0x40000000) == 0 || CPinnedList::_IsLocalHardDisk(v38, v63))
            && (CPinnedList::_IsLocalHardDisk(v38, v62) || v43) )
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
                Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, struct IShellLinkW *, void *, unsigned __int16 **))v54->lpVtbl->GetParent)(
                             v54,
                             v58,
                             ppv,
                             a6);
                if ( Instance < 0 )
                {
                  if ( a5 )
                    SafeRelease<IShellItemArray>((__int64 *)a5);
                }
              }
            }
          }
          else
          {
            Instance = -2147467259;
          }
        }
        goto LABEL_132;
      }
      ppidl[0] = 0LL;
      ppidl[1] = 0LL;
      v56 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      ppidl[1] = (LPITEMIDLIST)-1LL;
      v56 = -1LL;
      Instance = IShellItem_GetString((struct IShellItem *)ppv, &PKEY_AppUserModel_ID, (unsigned __int16 **)ppidl);
      if ( Instance < 0 )
      {
        Instance = CTaskbandPin::_GetApplication(v39, (struct IApplicationResolver *)v54, (char *)v63, a5, a6, 0LL);
        goto LABEL_128;
      }
      if ( CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2
        || CompareStringOrdinal(&ppidl[0]->mkid.cb, -1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI", -1, 1) == 2 )
      {
        goto LABEL_118;
      }
      v40 = (LPITEMIDLIST)&pszStart;
      if ( ppidl[0] )
        v40 = ppidl[0];
      if ( CompareStringOrdinal(&v40->mkid.cb, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) == 2
        && (unsigned int)SHWindowsPolicy(&POLID_NoPinningStoreToTaskbar) )
      {
LABEL_118:
        Instance = -2147467259;
      }
      else
      {
        if ( !a6 )
        {
LABEL_128:
          if ( Instance >= 0 && a5 )
          {
            *a5 = (struct IShellItem *)ppv;
            ppv = 0LL;
          }
          goto LABEL_131;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
        Instance = SHCreateItemInKnownFolder(
                     &FOLDERID_AppsFolder,
                     0x4000u,
                     &ppidl[0]->mkid.cb,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppv);
        if ( Instance >= 0 )
        {
          *a6 = &ppidl[0]->mkid.cb;
          ppidl[0] = 0LL;
          v56 = 0LL;
          ppidl[1] = 0LL;
          goto LABEL_128;
        }
      }
LABEL_131:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)ppidl);
      goto LABEL_132;
    }
  }
  return v8;
}
