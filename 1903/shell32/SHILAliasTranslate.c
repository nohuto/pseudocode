/*
 * XREFs of SHILAliasTranslate @ 0x1800571C0
 * Callers:
 *     SHLogILFromFSIL @ 0x180054990 (SHLogILFromFSIL.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x18025F71C (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038C8E8 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCombine @ 0x18004FE30 (ILCombine.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180057D70 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180093C64 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801ED254 (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x1801F70F4 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18027D7D8 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_9 @ 0x18027D8BC (BindCtx_AddObjectParam_9.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18027DA20 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 */

__int64 __fastcall SHILAliasTranslate(ITEMIDLIST *a1, __int64 a2, int a3, LPITEMIDLIST *a4)
{
  unsigned int v4; // r13d
  const ITEMIDLIST *v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // rcx
  LPITEMIDLIST *v8; // rdi
  __int64 v9; // r15
  char *v10; // r12
  LPCITEMIDLIST v11; // rdi
  _WORD *v12; // rax
  size_t v13; // rbx
  char *v14; // r14
  size_t v15; // rsi
  int v16; // eax
  __int64 v17; // rsi
  int v18; // ebx
  __int64 v19; // rbx
  unsigned __int16 *v20; // rcx
  int v21; // r11d
  unsigned int v22; // r10d
  unsigned __int16 v23; // dx
  unsigned __int16 *v24; // rdx
  int v25; // r8d
  int v26; // r9d
  unsigned __int16 v27; // cx
  int v28; // eax
  void *v29; // rcx
  bool v31; // zf
  _WORD *v32; // rbx
  int v33; // eax
  int v34; // ebx
  LPCITEMIDLIST v35; // rbx
  int v36; // eax
  int v37; // ebx
  __int64 v38; // r8
  int v39; // edi
  const ITEMIDLIST *v40; // rsi
  int v41; // edx
  _WORD *v42; // rcx
  int v43; // eax
  ITEMIDLIST *v44; // rbx
  struct IBindCtx *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  ITEMIDLIST *v48; // rcx
  int v49; // eax
  LPITEMIDLIST v50; // rax
  LPITEMIDLIST v51; // rax
  ITEMIDLIST *v52; // rcx
  LPCITEMIDLIST v53; // rcx
  const struct _WIN32_FIND_DATAW *v54; // rbx
  __int64 v55; // rdx
  bool v56[8]; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v57; // [rsp+50h] [rbp-B8h]
  void *Src; // [rsp+58h] [rbp-B0h]
  int v59; // [rsp+60h] [rbp-A8h]
  int v60; // [rsp+64h] [rbp-A4h]
  __int64 v61; // [rsp+68h] [rbp-A0h]
  _QWORD v62[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v63; // [rsp+88h] [rbp-80h] BYREF
  LPCITEMIDLIST v64; // [rsp+98h] [rbp-70h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-50h] BYREF
  int v69; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+D0h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+D8h] [rbp-30h] BYREF
  struct IBindCtx *v73; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-18h] BYREF
  int v76; // [rsp+F8h] [rbp-10h] BYREF
  struct _GUID v77; // [rsp+100h] [rbp-8h] BYREF
  _DWORD v78[148]; // [rsp+118h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a1;
  Src = a1;
  v6 = 0;
  v7 = 0LL;
  v59 = 0;
  v61 = 0LL;
  v8 = a4;
  v57 = a4;
  v60 = a3;
  *a4 = 0LL;
  v69 = 1;
  while ( v6 < 0xA )
  {
    pv = 0LL;
    v9 = 32 * v7;
    if ( (a3 & *((_DWORD *)&unk_180679120 + 8 * v7 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(*(_QWORD *)((char *)&unk_180679120 + v9 + 16), 20736LL, 0LL, &pv) )
    {
      goto LABEL_36;
    }
    v10 = (char *)pv;
    if ( !pv || !v5 )
      goto LABEL_32;
    v11 = v5;
    v12 = pv;
    while ( v12 && *v12 )
    {
      if ( !v11 || !v11->mkid.cb )
      {
        v8 = v57;
        v64 = 0LL;
        goto LABEL_36;
      }
      v12 = (_WORD *)((char *)v12 + (unsigned __int16)*v12);
      v11 = (LPCITEMIDLIST)((char *)v11 + v11->mkid.cb);
    }
    v13 = (unsigned int)((_DWORD)v11 - (_DWORD)v5);
    if ( (int)v13 + 2 < (unsigned int)v13 )
      goto LABEL_32;
    v14 = (char *)CoTaskMemAlloc((unsigned int)(v13 + 2));
    if ( !v14 )
      goto LABEL_32;
    v15 = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v15 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v14);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v14, 0, v15);
    memcpy_0(v14, Src, v13);
    *(_WORD *)&v14[v13] = 0;
    v70 = 0LL;
    v16 = STORAGE_SHGetDesktopFolderWorker(&v70);
    v17 = v70;
    v18 = v16;
    if ( v16 >= 0 )
    {
      v19 = 0x10000000LL;
      if ( v14 == v10 )
      {
        v18 = 0;
      }
      else
      {
        v20 = (unsigned __int16 *)v14;
        v21 = 0;
        v22 = 2;
        do
        {
          v23 = *v20;
          if ( !*v20 )
            break;
          ++v21;
          v22 += v23;
          v20 = (unsigned __int16 *)((char *)v20 + v23);
        }
        while ( v20 );
        v24 = (unsigned __int16 *)v10;
        v25 = 0;
        v26 = 2;
        do
        {
          v27 = *v24;
          if ( !*v24 )
            break;
          ++v25;
          v26 += v27;
          v24 = (unsigned __int16 *)((char *)v24 + v27);
        }
        while ( v24 );
        if ( v22 == v26 && v21 == v25 && !memcmp_0(v14, v10, v22) )
        {
          v18 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                 v17,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v68) < 0 )
            v19 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
          v28 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v17 + 56LL))(
                  v17,
                  v19,
                  v14,
                  v10);
          v17 = v70;
          v18 = v28;
        }
      }
    }
    if ( v17 )
    {
      v70 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    CoTaskMemFree(v14);
    if ( v18 )
LABEL_32:
      v11 = 0LL;
    v64 = v11;
    if ( !v11 )
      goto LABEL_34;
    v31 = (*((_BYTE *)&unk_180679120 + v9) & 4) == 0;
    v77 = *(struct _GUID *)*(_QWORD *)((char *)&unk_180679120 + v9 + 24);
    if ( !v31 )
    {
      pidl2 = 0LL;
      if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&pidl2, &v77, v56) >= 0 && !v56[0] )
        v77 = *GetBaseKnownFolderId(&v63, &v77);
      v53 = pidl2;
      if ( pidl2 )
      {
        pidl2 = 0LL;
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&v53->mkid.cb + 16LL))(v53);
      }
      v11 = v64;
    }
    if ( !v11 || !v11->mkid.cb )
    {
      v8 = v57;
      if ( !*((_BYTE *)&unk_180679120 + v9 + 8)
        || !(unsigned int)SHGetKnownFolderIDList_Internal(&v77, 2147500032LL, 0LL, v57) )
      {
        v69 = 0;
      }
      goto LABEL_35;
    }
    pidl1 = 0LL;
    if ( (*((_BYTE *)&unk_180679120 + v9) & 2) != 0 )
    {
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v77, 2147500032LL, 0LL, &pidl1) )
      {
        v8 = v57;
      }
      else
      {
        v51 = ILCombine(pidl1, v64);
        v8 = v57;
        v69 = 0;
        *v57 = v51;
      }
      v52 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v52);
      goto LABEL_35;
    }
    if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v77, 2147500032LL, 0LL, &pidl1) )
    {
      v32 = pv;
      v74 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v65) >= 0 )
      {
        if ( v32 && *v32 )
          v33 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v65 + 40LL))(
                  v65,
                  v32,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v74);
        else
          v33 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v65)(
                  v65,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v74);
        v34 = v33;
        if ( v33 >= 0 && !v74 )
          v34 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
        if ( v34 >= 0 )
        {
          v35 = pidl1;
          v70 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v66) >= 0 )
          {
            if ( v35 && v35->mkid.cb )
              v36 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v66 + 40LL))(
                      v66,
                      v35,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v70);
            else
              v36 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v66)(
                      v66,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v70);
            v37 = v36;
            if ( v36 >= 0 && !v70 )
              v37 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
            if ( v37 >= 0 )
            {
              v73 = 0LL;
              v39 = 0;
              if ( (*((_BYTE *)&unk_180679120 + v9 + 4) & 0x10) != 0 )
              {
                v40 = (const ITEMIDLIST *)Src;
                v41 = 0;
                v69 = 1107296256;
                v42 = Src;
                if ( Src )
                {
                  do
                  {
                    if ( !*v42 )
                      break;
                    ++v41;
                    v42 = (_WORD *)((char *)v42 + (unsigned __int16)*v42);
                  }
                  while ( v42 );
                  if ( v41 == 2 && (unsigned int)IsIDListInNameSpace(Src) )
                    v69 |= 0x1000000u;
                }
                v43 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v74 + 72LL))(
                        v74,
                        1LL,
                        &v64,
                        &v69);
                v39 = v43;
                if ( v43 == -2147024881 )
                  goto LABEL_101;
                if ( v43 >= 0 )
                {
                  if ( (v69 & 0x42000000) != 0x42000000 )
                  {
                    v39 = -2147467259;
                    goto LABEL_74;
                  }
LABEL_101:
                  v54 = 0LL;
                  memset_0(v78, 0, sizeof(v78));
                  pidl2 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl2);
                  if ( SHCreateItemFromIDList(v40, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&pidl2) >= 0
                    && (*(int (__fastcall **)(LPCITEMIDLIST, const PROPERTYKEY *, int *))(*(_QWORD *)&pidl2->mkid.cb
                                                                                        + 144LL))(
                         pidl2,
                         &PKEY_FileAttributes,
                         &v76) >= 0 )
                  {
                    v54 = (const struct _WIN32_FIND_DATAW *)v78;
                    v78[0] = v76;
                  }
                  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v73);
                  v39 = _CreateFileSysBindCtx(0LL, v54, &v73);
                  if ( v39 >= 0 )
                  {
                    v39 = BindCtx_AddObjectParam_9(v73);
                    if ( v39 >= 0 )
                    {
                      *(GUID *)&v62[1] = CLSID_RemovableDrivesFolder;
                      v39 = _BindCtx_SetValue<_GUID>(v73, v55, &v62[1]);
                    }
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidl2);
                }
              }
LABEL_74:
              v44 = 0LL;
              pidl2 = 0LL;
              if ( v39 >= 0 )
              {
                v49 = ReparseRelativeIDListInternal(v74, v64, v38, v70, 1, v73, &pidl2);
                v44 = (ITEMIDLIST *)pidl2;
                if ( v49 >= 0 )
                {
                  v50 = ILCombine(pidl1, pidl2);
                  *v57 = v50;
                }
              }
              CoTaskMemFree(v44);
              v45 = v73;
              if ( v73 )
              {
                v73 = 0LL;
                ((void (__fastcall *)(struct IBindCtx *))v45->lpVtbl->Release)(v45);
              }
            }
          }
          v46 = v70;
          if ( v70 )
          {
            v70 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          }
        }
      }
      v47 = v74;
      v69 = 0;
      if ( v74 )
      {
        v74 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
    }
    v48 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    CoTaskMemFree(v48);
LABEL_34:
    v8 = v57;
LABEL_35:
    v5 = (const ITEMIDLIST *)Src;
LABEL_36:
    v29 = pv;
    pv = 0LL;
    CoTaskMemFree(v29);
    v6 = v59 + 1;
    a3 = v60;
    v7 = v61 + 1;
    ++v59;
    ++v61;
    if ( !v69 )
      break;
  }
  if ( !*v8 )
    return (unsigned int)-2147467259;
  return v4;
}
