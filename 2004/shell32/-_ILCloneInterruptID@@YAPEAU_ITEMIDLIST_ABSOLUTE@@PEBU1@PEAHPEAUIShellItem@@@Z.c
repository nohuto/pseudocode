/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180066820
 * Callers:
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800656BC (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180067FE4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180068590 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHCloneSpecialIDList @ 0x1800BA970 (SHCloneSpecialIDList.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE0F8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011D8E8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802735BC (BindCtx_CreateWithObjectParam_5.c)
 */

// Hidden C++ exception states: #wind=2
struct _ITEMIDLIST_ABSOLUTE *__fastcall _ILCloneInterruptID(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int *a2,
        struct IShellItem *a3)
{
  int *v3; // r13
  void *v5; // rsi
  int v6; // ebx
  __int64 v7; // rdi
  WCHAR *v8; // rbx
  HRESULT v9; // eax
  const WCHAR *v10; // r15
  int v11; // r12d
  int v12; // edi
  struct IBindCtx *v13; // rdx
  const struct _GUID *v14; // r8
  int UnaliasedItem; // esi
  struct IUnknown *v16; // rdi
  int v17; // esi
  char *v18; // rdi
  HRESULT v19; // edi
  LPBC v20; // r14
  HRESULT v21; // edi
  __int64 v22; // rdx
  IBindCtx *v23; // r15
  struct _ITEMIDLIST_RELATIVE *v24; // rdi
  __int64 (__fastcall *v25)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD); // r13
  LPWSTR v26; // r12
  unsigned __int16 *v27; // r15
  unsigned __int16 *v28; // r14
  int v29; // esi
  IBindCtx *v30; // rdi
  __int64 v31; // rsi
  unsigned __int16 *v32; // rcx
  int v33; // r11d
  unsigned int v34; // r9d
  __int64 v35; // rdx
  unsigned __int16 *v36; // rcx
  int v37; // r10d
  int v38; // r8d
  __int64 v39; // rdx
  LPCWSTR psz; // [rsp+40h] [rbp-C0h] BYREF
  void *Buf2; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h] BYREF
  struct IUnknown *v48; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem *v49; // [rsp+80h] [rbp-80h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp-78h] BYREF
  int *v51; // [rsp+90h] [rbp-70h] BYREF
  void *v52; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp-60h] BYREF
  HWND phwnd; // [rsp+A8h] [rbp-58h] BYREF
  int v55[2]; // [rsp+B0h] [rbp-50h] BYREF
  IBindCtx *v56; // [rsp+B8h] [rbp-48h] BYREF
  struct _ITEMIDLIST_RELATIVE *v57; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v59[2]; // [rsp+D0h] [rbp-30h] BYREF
  PWSTR pszPath[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v61; // [rsp+F0h] [rbp-10h] BYREF
  char v62[588]; // [rsp+F4h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v3 = a2;
  v51 = a2;
  v5 = 0LL;
  v57 = 0LL;
  if ( !Src )
    return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
  if ( a3 )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v44);
  }
  else
  {
    v44 = 0LL;
    v6 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &psz);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)psz + 32LL))(psz, Src);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, __int64 *))psz)(
               psz,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v44);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)psz + 16LL))(psz);
    }
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)v44 + 24LL))(
           v44,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) >= 0 )
    {
      SHILClone(Src, &v57);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v55 + 16LL))(*(_QWORD *)v55);
      v5 = v57;
LABEL_73:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      return (struct _ITEMIDLIST_ABSOLUTE *)v5;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v44 + 48LL))(v44, 1077936128LL, &v58) < 0
      || v58 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v44 + 40LL))(v44, 2147844096LL, &psz) < 0 )
    {
      goto LABEL_73;
    }
    v7 = -1LL;
    wil::make_cotaskmem_string_nothrow(pszPath, psz, -1LL);
    v8 = pszPath[0];
    if ( pszPath[0] )
    {
      do
        ++v7;
      while ( pszPath[0][v7] );
      v9 = PathCchStripToRoot(pszPath[0], v7 + 1);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC7C,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (const char *)(unsigned int)v9,
          (int)v55);
      }
      else if ( !(unsigned int)SHRestrictionLookup(
                                 1073741969LL,
                                 0LL,
                                 &unk_18058C660,
                                 &g_rgRestrictionItemValues,
                                 156,
                                 &g_lRestrictionsVersionNumber)
             || !PathIsUNCW(psz) && GetDriveTypeW(v8) != 4 )
      {
        v10 = psz;
        memset_0(v62, 0, sizeof(v62));
        v61 = 16;
        Buf2 = 0LL;
        v49 = 0LL;
        v11 = 1;
        if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v47) < 0 )
          goto LABEL_69;
        v12 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v47 + 32LL))(
                v47,
                Src);
        if ( v12 >= 0 )
          v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem **))v47)(
                  v47,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v49);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        if ( v12 < 0 )
          goto LABEL_69;
        UnaliasedItem = GetUnaliasedItem(v49, v13, v14, (void **)&v48);
        if ( UnaliasedItem >= 0 )
        {
          v16 = v48;
          UnaliasedItem = -2147467262;
          if ( v48 )
          {
            UnaliasedItem = _GetIDListFromObjectWorker(v48, (struct _ITEMIDLIST_ABSOLUTE **)&Buf2);
            if ( UnaliasedItem < 0 )
            {
              UnaliasedItem = _GetItemFromObjectWorker(v16, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v52);
              if ( UnaliasedItem >= 0 )
              {
                UnaliasedItem = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v52 + 40LL))(v52, &Buf2);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v52 + 16LL))(v52);
              }
            }
            v16 = v48;
          }
          ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
        }
        ((void (__fastcall *)(struct IShellItem *))v49->lpVtbl->Release)(v49);
        if ( UnaliasedItem < 0 )
          goto LABEL_69;
        v5 = 0LL;
        pv = 0LL;
        if ( *v10 )
        {
          ppbc = 0LL;
          v45 = 0LL;
          v17 = -2147024882;
          v18 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
          ppwsz = (LPWSTR)v18;
          if ( v18 )
          {
            *(_QWORD *)v18 = &CFileSysBindData::`vftable';
            *((_DWORD *)v18 + 2) = 1;
            memset_0(v18 + 40, 0, 0x250uLL);
            *((_QWORD *)v18 + 2) = 0LL;
            *(_OWORD *)(v18 + 24) = xmmword_1805F4C28;
            v17 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v18)(
                    v18,
                    &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                    &v45);
            (*(void (__fastcall **)(char *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          if ( v17 < 0 )
          {
            v5 = 0LL;
          }
          else
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v45 + 24LL))(v45, &v61);
            v19 = CreateBindCtx(0, &ppbc);
            v5 = 0LL;
            if ( v19 >= 0 )
            {
              v59[0] = 16LL;
              v59[1] = 4096LL;
              v19 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v59);
              if ( v19 < 0 )
                SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
            }
            if ( v19 >= 0 )
              ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                ppbc,
                L"File System Bind Data",
                v45);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
            if ( v19 >= 0 )
            {
              v20 = ppbc;
              v21 = SHStrDupW(v10, &ppwsz);
              if ( v21 >= 0 )
              {
                v57 = 0LL;
                v21 = STORAGE_SHGetDesktopFolderWorker(&v57);
                if ( v21 >= 0 )
                {
                  v56 = 0LL;
                  v23 = 0LL;
                  if ( !v20 )
                  {
                    v21 = BindCtx_CreateWithObjectParam_5(0LL, v22, &v56);
                    v5 = v56;
                    v20 = v56;
                    v23 = v56;
                  }
                  if ( v21 >= 0 )
                  {
                    v24 = v57;
                    v25 = *(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v57 + 24LL);
                    v26 = ppwsz;
                    phwnd = 0LL;
                    if ( v20
                      && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v20->lpVtbl->GetObjectParam)(
                           v20,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v21 = v25(v24, phwnd, v20, v26, 0LL, &pv, 0LL);
                    v11 = 1;
                    v3 = v51;
                  }
                  if ( v23 )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
                  v5 = 0LL;
                }
                CoTaskMemFree(ppwsz);
                if ( v57 )
                  (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v57 + 16LL))(v57);
              }
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              if ( v21 >= 0 )
              {
                v27 = (unsigned __int16 *)Buf2;
                v28 = (unsigned __int16 *)pv;
                v56 = 0LL;
                v29 = STORAGE_SHGetDesktopFolderWorker(&v56);
                v30 = v56;
                if ( v29 >= 0 )
                {
                  v31 = 0x10000000LL;
                  if ( v28 == v27 )
                  {
                    v29 = 0;
                  }
                  else
                  {
                    v32 = v28;
                    v33 = 0;
                    v34 = 0;
                    if ( v28 )
                    {
                      v34 = 2;
                      do
                      {
                        v35 = *v32;
                        if ( !(_WORD)v35 )
                          break;
                        v34 += v35;
                        ++v33;
                        v32 = (unsigned __int16 *)((char *)v32 + v35);
                      }
                      while ( v32 );
                    }
                    v36 = v27;
                    v37 = 0;
                    v38 = 0;
                    if ( v27 )
                    {
                      v38 = 2;
                      do
                      {
                        v39 = *v36;
                        if ( !(_WORD)v39 )
                          break;
                        v38 += v39;
                        ++v37;
                        v36 = (unsigned __int16 *)((char *)v36 + v39);
                      }
                      while ( v36 );
                    }
                    if ( v34 == v38 && v33 == v37 && !memcmp_0(v28, v27, v34) )
                    {
                      v29 = 0;
                    }
                    else
                    {
                      if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, int **))v30->lpVtbl->QueryInterface)(
                             v30,
                             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                             &v51) < 0 )
                        v31 = 0LL;
                      else
                        (*(void (__fastcall **)(int *))(*(_QWORD *)v51 + 16LL))(v51);
                      v29 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v30->lpVtbl->GetBindOptions)(
                              v30,
                              v31,
                              v28,
                              v27);
                      v30 = v56;
                    }
                  }
                }
                if ( v30 )
                {
                  v56 = 0LL;
                  ((void (__fastcall *)(IBindCtx *))v30->lpVtbl->Release)(v30);
                }
                if ( v29 )
                {
                  CoTaskMemFree(Buf2);
                  v5 = pv;
                  goto LABEL_70;
                }
                CoTaskMemFree(pv);
LABEL_69:
                v5 = Buf2;
LABEL_70:
                if ( v3 && *v3 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
                {
                  if ( PathIsUNCW(v8) || (GetDriveTypeW(v8) & 4) != 0 )
                    v11 = 0;
                  *v3 = v11;
                }
                goto LABEL_71;
              }
            }
          }
        }
        CoTaskMemFree(Buf2);
        goto LABEL_70;
      }
    }
LABEL_71:
    CoTaskMemFree((LPVOID)psz);
    if ( v8 )
      CoTaskMemFree(v8);
    goto LABEL_73;
  }
  return 0LL;
}
