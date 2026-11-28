/*
 * XREFs of SHILAliasTranslate @ 0x18006B370
 * Callers:
 *     SHLogILFromFSIL @ 0x18006A3C0 (SHLogILFromFSIL.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0CB8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802870AC (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803C0088 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     ILCombine @ 0x1800674B0 (ILCombine.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18006BF80 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A1CF8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x18020F8CC (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x180219AA8 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x1802ACC08 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802ACCEC (BindCtx_AddObjectParam_7.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1802ACE58 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  LPITEMIDLIST *v4; // rdi
  const ITEMIDLIST *v5; // rsi
  unsigned int v6; // r13d
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r15
  unsigned __int16 *v10; // r12
  const ITEMIDLIST *v11; // rdi
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 cb; // rdx
  size_t v15; // rbx
  char *v16; // r14
  size_t v17; // rsi
  int v18; // ebx
  __int64 v19; // rsi
  __int64 v20; // rbx
  unsigned __int16 *v21; // rcx
  int v22; // r11d
  unsigned int v23; // r10d
  __int64 v24; // rdx
  unsigned __int16 *v25; // rcx
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // rdx
  void *v29; // rcx
  _WORD *v31; // rbx
  int v32; // eax
  int v33; // ebx
  LPCITEMIDLIST v34; // rbx
  int v35; // eax
  int v36; // ebx
  __int64 v37; // r8
  int v38; // edi
  const ITEMIDLIST *v39; // rsi
  unsigned __int16 *v40; // rcx
  int v41; // edx
  __int64 v42; // rax
  int v43; // eax
  void *v44; // rbx
  struct IBindCtx *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  ITEMIDLIST *v48; // rcx
  int v49; // eax
  LPCITEMIDLIST v50; // r15
  int v51; // r8d
  LPCITEMIDLIST v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r12
  unsigned __int16 *v55; // rdx
  unsigned int v56; // esi
  __int64 v57; // rcx
  ITEMIDLIST *v58; // rax
  LPITEMIDLIST v59; // r14
  LPITEMIDLIST v60; // rax
  ITEMIDLIST *v61; // rcx
  __int64 v62; // rcx
  const struct _WIN32_FIND_DATAW *v63; // rbx
  __int64 v64; // rdx
  int v65; // eax
  bool v66; // [rsp+40h] [rbp-C0h] BYREF
  void *Src; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST *v68; // [rsp+50h] [rbp-B0h]
  int v69; // [rsp+58h] [rbp-A8h]
  int v70; // [rsp+5Ch] [rbp-A4h]
  __int64 v71; // [rsp+60h] [rbp-A0h]
  GUID v72; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID v73; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+98h] [rbp-68h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  int v79; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+C8h] [rbp-38h] BYREF
  void *ppv; // [rsp+D0h] [rbp-30h] BYREF
  struct IBindCtx *v83; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v84; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+E8h] [rbp-18h] BYREF
  int v86; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v87; // [rsp+F8h] [rbp-8h] BYREF
  struct _GUID v88; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v89[148]; // [rsp+110h] [rbp+10h] BYREF

  v4 = a4;
  v68 = a4;
  v70 = a3;
  v5 = a1;
  Src = a1;
  v6 = 0;
  *a4 = 0LL;
  v79 = 1;
  v7 = 0;
  v69 = 0;
  v8 = 0LL;
  v71 = 0LL;
  while ( v7 < 0xA )
  {
    pv = 0LL;
    v9 = 32 * v8;
    if ( (a3 & *((_DWORD *)&unk_1806D3120 + 8 * v8 + 1)) != 0
      && !(unsigned int)SHGetKnownFolderIDList_Internal(
                          *(_QWORD *)((char *)&unk_1806D3120 + v9 + 16),
                          20736LL,
                          0LL,
                          &pv) )
    {
      v10 = (unsigned __int16 *)pv;
      if ( !pv || !v5 )
        goto LABEL_32;
      v11 = v5;
      v12 = (unsigned __int16 *)pv;
      while ( v12 )
      {
        v13 = *v12;
        if ( !(_WORD)v13 )
          break;
        if ( !v11 || (cb = v11->mkid.cb, !(_WORD)cb) )
        {
          pidl2 = 0LL;
          goto LABEL_35;
        }
        v12 = (unsigned __int16 *)((char *)v12 + v13);
        v11 = (const ITEMIDLIST *)((char *)v11 + cb);
      }
      v15 = (unsigned int)((_DWORD)v11 - (_DWORD)v5);
      if ( (int)v15 + 2 < (unsigned int)v15 )
        goto LABEL_32;
      v16 = (char *)CoTaskMemAlloc((unsigned int)(v15 + 2));
      if ( !v16 )
        goto LABEL_32;
      v17 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v17 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v16, 0, v17);
      memcpy_0(v16, Src, v15);
      *(_WORD *)&v16[v15] = 0;
      v80 = 0LL;
      v18 = STORAGE_SHGetDesktopFolderWorker(&v80);
      v19 = v80;
      if ( v18 >= 0 )
      {
        v20 = 0x10000000LL;
        if ( v16 == (char *)v10 )
        {
          v18 = 0;
        }
        else
        {
          v21 = (unsigned __int16 *)v16;
          v22 = 0;
          v23 = 2;
          do
          {
            v24 = *v21;
            if ( !(_WORD)v24 )
              break;
            v23 += v24;
            ++v22;
            v21 = (unsigned __int16 *)((char *)v21 + v24);
          }
          while ( v21 );
          v25 = v10;
          v26 = 0;
          v27 = 2;
          do
          {
            v28 = *v25;
            if ( !(_WORD)v28 )
              break;
            v27 += v28;
            ++v26;
            v25 = (unsigned __int16 *)((char *)v25 + v28);
          }
          while ( v25 );
          if ( v23 == v27 && v22 == v26 && !memcmp_0(v16, v10, v23) )
          {
            v18 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
                   v19,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v78) < 0 )
              v20 = 0LL;
            else
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
            v18 = (*(__int64 (__fastcall **)(__int64, __int64, char *, unsigned __int16 *))(*(_QWORD *)v19 + 56LL))(
                    v19,
                    v20,
                    v16,
                    v10);
            v19 = v80;
          }
        }
      }
      if ( v19 )
      {
        v80 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(v16);
      if ( v18 )
LABEL_32:
        v11 = 0LL;
      pidl2 = v11;
      if ( !v11 )
        goto LABEL_34;
      v88 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1806D3120 + v9 + 24);
      if ( (*((_BYTE *)&unk_1806D3120 + v9) & 4) != 0 )
      {
        v87 = 0LL;
        if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&v87, &v88, &v66) >= 0 && !v66 )
          v88 = *GetBaseKnownFolderId(&v73, &v88);
        v62 = v87;
        if ( v87 )
        {
          v87 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
        }
        v11 = pidl2;
      }
      if ( v11 && v11->mkid.cb )
      {
        pidl1 = 0LL;
        if ( (*((_BYTE *)&unk_1806D3120 + v9) & 2) == 0 )
        {
          if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v88, 2147500032LL, 0LL, &pidl1) )
          {
            v31 = pv;
            v84 = 0LL;
            if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                        0LL,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v75) >= 0 )
            {
              if ( v31 && *v31 )
                v32 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v75 + 40LL))(
                        v75,
                        v31,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v84);
              else
                v32 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v75)(
                        v75,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v84);
              v33 = v32;
              if ( v32 >= 0 && !v84 )
                v33 = -2147467259;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
              if ( v33 >= 0 )
              {
                v34 = pidl1;
                v80 = 0LL;
                if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                            0LL,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v76) >= 0 )
                {
                  if ( v34 && v34->mkid.cb )
                    v35 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v76 + 40LL))(
                            v76,
                            v34,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v80);
                  else
                    v35 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v76)(
                            v76,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v80);
                  v36 = v35;
                  if ( v35 >= 0 && !v80 )
                    v36 = -2147467259;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
                  if ( v36 >= 0 )
                  {
                    v38 = 0;
                    v83 = 0LL;
                    if ( (*((_BYTE *)&unk_1806D3120 + v9 + 4) & 0x10) != 0 )
                    {
                      v79 = 1107296256;
                      v39 = (const ITEMIDLIST *)Src;
                      v40 = (unsigned __int16 *)Src;
                      v41 = 0;
                      if ( Src )
                      {
                        do
                        {
                          v42 = *v40;
                          if ( !(_WORD)v42 )
                            break;
                          ++v41;
                          v40 = (unsigned __int16 *)((char *)v40 + v42);
                        }
                        while ( v40 );
                        if ( v41 == 2 && (unsigned int)IsIDListInNameSpace(Src) )
                          v79 |= 0x1000000u;
                      }
                      v43 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v84 + 72LL))(
                              v84,
                              1LL,
                              &pidl2,
                              &v79);
                      v38 = v43;
                      if ( v43 == -2147024881 )
                        goto LABEL_112;
                      if ( v43 >= 0 )
                      {
                        if ( (v79 & 0x42000000) != 0x42000000 )
                        {
                          v38 = -2147467259;
                          goto LABEL_74;
                        }
LABEL_112:
                        v63 = 0LL;
                        memset_0(v89, 0, sizeof(v89));
                        ppv = 0LL;
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                        if ( SHCreateItemFromIDList(v39, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                          && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                               ppv,
                               &PKEY_FileAttributes,
                               &v86) >= 0 )
                        {
                          v89[0] = v86;
                          v63 = (const struct _WIN32_FIND_DATAW *)v89;
                        }
                        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v83);
                        v38 = _CreateFileSysBindCtx(0LL, v63, &v83);
                        if ( v38 >= 0 )
                        {
                          v38 = BindCtx_AddObjectParam_7(v83);
                          if ( v38 >= 0 )
                          {
                            v72 = CLSID_RemovableDrivesFolder;
                            v38 = _BindCtx_SetValue<_GUID>(v83, v64, &v72);
                          }
                        }
                        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                      }
                    }
LABEL_74:
                    v44 = 0LL;
                    ppv = 0LL;
                    if ( v38 >= 0 )
                    {
                      v49 = ReparseRelativeIDListInternal(v84, pidl2, v37, v80, 1, v83, &ppv);
                      v44 = ppv;
                      if ( v49 >= 0 )
                      {
                        v50 = pidl1;
                        if ( pidl1 )
                        {
                          if ( ppv )
                          {
                            v51 = 2;
                            v52 = pidl1;
                            do
                            {
                              v53 = v52->mkid.cb;
                              if ( !(_WORD)v53 )
                                break;
                              v51 += v53;
                              v52 = (LPCITEMIDLIST)((char *)v52 + v53);
                            }
                            while ( v52 );
                            v54 = (unsigned int)(v51 - 2);
                            v55 = (unsigned __int16 *)ppv;
                            v56 = 2;
                            do
                            {
                              v57 = *v55;
                              if ( !(_WORD)v57 )
                                break;
                              v56 += v57;
                              v55 = (unsigned __int16 *)((char *)v55 + v57);
                            }
                            while ( v55 );
                            v58 = (ITEMIDLIST *)CoTaskMemAlloc(v56 + (unsigned int)v54);
                            v59 = v58;
                            if ( v58 )
                            {
                              memset_0(v58, 0, v56 + (unsigned int)v54);
                              memcpy_0(v59, v50, (unsigned int)v54);
                              memcpy_0((char *)v59 + v54, v44, v56);
                            }
                          }
                          else
                          {
                            v59 = ILClone(pidl1);
                          }
                        }
                        else if ( ppv )
                        {
                          v59 = ILClone((LPCITEMIDLIST)ppv);
                        }
                        else
                        {
                          v59 = 0LL;
                        }
                        *v68 = v59;
                      }
                    }
                    CoTaskMemFree(v44);
                    v45 = v83;
                    if ( v83 )
                    {
                      v83 = 0LL;
                      ((void (__fastcall *)(struct IBindCtx *))v45->lpVtbl->Release)(v45);
                    }
                  }
                }
                v46 = v80;
                if ( v80 )
                {
                  v80 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
                }
              }
            }
            v79 = 0;
            v47 = v84;
            if ( v84 )
            {
              v84 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
            }
          }
          v48 = (ITEMIDLIST *)pidl1;
          pidl1 = 0LL;
          CoTaskMemFree(v48);
LABEL_34:
          v5 = (const ITEMIDLIST *)Src;
LABEL_35:
          v4 = v68;
          goto LABEL_36;
        }
        if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v88, 2147500032LL, 0LL, &pidl1) )
        {
          v4 = v68;
        }
        else
        {
          v60 = ILCombine(pidl1, pidl2);
          v4 = v68;
          *v68 = v60;
          v79 = 0;
        }
        v61 = (ITEMIDLIST *)pidl1;
        pidl1 = 0LL;
        CoTaskMemFree(v61);
        v5 = (const ITEMIDLIST *)Src;
      }
      else
      {
        v4 = v68;
        if ( *((_BYTE *)&unk_1806D3120 + v9 + 8) )
        {
          v65 = SHGetKnownFolderIDList_Internal(&v88, 2147500032LL, 0LL, v68);
          v5 = (const ITEMIDLIST *)Src;
          if ( !v65 )
            v79 = 0;
        }
        else
        {
          v79 = 0;
          v5 = (const ITEMIDLIST *)Src;
        }
      }
    }
LABEL_36:
    v29 = pv;
    pv = 0LL;
    CoTaskMemFree(v29);
    v7 = ++v69;
    v8 = ++v71;
    a3 = v70;
    if ( !v79 )
      break;
  }
  if ( !*v4 )
    return (unsigned int)-2147467259;
  return v6;
}
