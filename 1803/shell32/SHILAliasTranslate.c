/*
 * XREFs of SHILAliasTranslate @ 0x180033AE0
 * Callers:
 *     SHELL32_SHLogILFromFSIL @ 0x180037180 (SHELL32_SHLogILFromFSIL.c)
 *     ?TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1802128B4 (-TranslateCloneOrDefault@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18032A134 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E0110 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803E0F10 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ILIsEqualByAlias @ 0x180471C28 (ILIsEqualByAlias.c)
 *     SHILTranslateGlobalEvent @ 0x180480564 (SHILTranslateGlobalEvent.c)
 * Callees:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800357E0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILCombine @ 0x1800937F0 (ILCombine.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A7728 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801A3AAC (-GetBaseKnownFolderId@@YA-AU_GUID@@AEBU1@@Z.c)
 *     IsIDListInNameSpace @ 0x1801AD2C4 (IsIDListInNameSpace.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18022ECF4 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     BindCtx_AddObjectParam_6 @ 0x18022EDCC (BindCtx_AddObjectParam_6.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18022EE74 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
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
  void *v44; // rbx
  struct IBindCtx *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  ITEMIDLIST *v48; // rcx
  int v49; // eax
  LPCITEMIDLIST v50; // r15
  int v51; // r8d
  LPCITEMIDLIST v52; // rdx
  USHORT cb; // cx
  __int64 v54; // r12
  unsigned __int16 *v55; // rdx
  unsigned int v56; // esi
  unsigned __int16 v57; // cx
  ITEMIDLIST *v58; // rax
  LPITEMIDLIST v59; // r14
  LPITEMIDLIST v60; // rax
  ITEMIDLIST *v61; // rcx
  const struct _WIN32_FIND_DATAW *v62; // rbx
  __int64 v63; // rdx
  bool v64[8]; // [rsp+48h] [rbp-C0h] BYREF
  LPITEMIDLIST *v65; // [rsp+50h] [rbp-B8h]
  void *Src; // [rsp+58h] [rbp-B0h]
  int v67; // [rsp+60h] [rbp-A8h]
  int v68; // [rsp+64h] [rbp-A4h]
  __int64 v69; // [rsp+68h] [rbp-A0h]
  _QWORD v70[3]; // [rsp+70h] [rbp-98h] BYREF
  struct _GUID v71; // [rsp+88h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+98h] [rbp-70h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A8h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v76; // [rsp+B8h] [rbp-50h] BYREF
  int v77; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-40h] BYREF
  void *ppv; // [rsp+D0h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+D8h] [rbp-30h] BYREF
  struct IBindCtx *v81; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v82; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-18h] BYREF
  int v84; // [rsp+F8h] [rbp-10h] BYREF
  struct _GUID v85; // [rsp+100h] [rbp-8h] BYREF
  _DWORD v86[148]; // [rsp+118h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a1;
  Src = a1;
  v6 = 0;
  v7 = 0LL;
  v67 = 0;
  v69 = 0LL;
  v8 = a4;
  v65 = a4;
  v68 = a3;
  *a4 = 0LL;
  v77 = 1;
  while ( v6 < 0xA )
  {
    pv = 0LL;
    v9 = 32 * v7;
    if ( (a3 & *((_DWORD *)&unk_1805F7120 + 8 * v7 + 1)) == 0
      || (unsigned int)SHGetKnownFolderIDList_Internal(*(_QWORD *)((char *)&unk_1805F7120 + v9 + 16), 20736LL, 0LL, &pv) )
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
        v8 = v65;
        pidl2 = 0LL;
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
    v78 = 0LL;
    v16 = STORAGE_SHGetDesktopFolderWorker(&v78);
    v17 = v78;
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
                 &v76) < 0 )
            v19 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
          v28 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v17 + 56LL))(
                  v17,
                  v19,
                  v14,
                  v10);
          v17 = v78;
          v18 = v28;
        }
      }
    }
    if ( v17 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    CoTaskMemFree(v14);
    if ( v18 )
LABEL_32:
      v11 = 0LL;
    pidl2 = v11;
    if ( !v11 )
      goto LABEL_34;
    v31 = (*((_BYTE *)&unk_1805F7120 + v9) & 4) == 0;
    v85 = *(struct _GUID *)*(_QWORD *)((char *)&unk_1805F7120 + v9 + 24);
    if ( !v31 )
    {
      ppv = 0LL;
      if ( (int)CKnownFoldersFilter::ShouldShowKnownFolder((CKnownFoldersFilter *)&ppv, &v85, v64) >= 0 && !v64[0] )
        v85 = *GetBaseKnownFolderId(&v71, &v85);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
      v11 = pidl2;
    }
    if ( !v11 || !v11->mkid.cb )
    {
      v8 = v65;
      if ( !*((_BYTE *)&unk_1805F7120 + v9 + 8)
        || !(unsigned int)SHGetKnownFolderIDList_Internal(&v85, 2147500032LL, 0LL, v65) )
      {
        v77 = 0;
      }
      goto LABEL_35;
    }
    pidl1 = 0LL;
    if ( (*((_BYTE *)&unk_1805F7120 + v9) & 2) != 0 )
    {
      if ( (unsigned int)SHGetKnownFolderIDList_Internal(&v85, 2147500032LL, 0LL, &pidl1) )
      {
        v8 = v65;
      }
      else
      {
        v60 = ILCombine(pidl1, pidl2);
        v8 = v65;
        v77 = 0;
        *v65 = v60;
      }
      v61 = (ITEMIDLIST *)pidl1;
      pidl1 = 0LL;
      CoTaskMemFree(v61);
      goto LABEL_35;
    }
    if ( !(unsigned int)SHGetKnownFolderIDList_Internal(&v85, 2147500032LL, 0LL, &pidl1) )
    {
      v32 = pv;
      v82 = 0LL;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0LL, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v73) >= 0 )
      {
        if ( v32 && *v32 )
          v33 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v73 + 40LL))(
                  v73,
                  v32,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v82);
        else
          v33 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v73)(
                  v73,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v82);
        v34 = v33;
        if ( v33 >= 0 && !v82 )
          v34 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
        if ( v34 >= 0 )
        {
          v35 = pidl1;
          v78 = 0LL;
          if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                      0LL,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v74) >= 0 )
          {
            if ( v35 && v35->mkid.cb )
              v36 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)v74 + 40LL))(
                      v74,
                      v35,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v78);
            else
              v36 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v74)(
                      v74,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v78);
            v37 = v36;
            if ( v36 >= 0 && !v78 )
              v37 = -2147467259;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
            if ( v37 >= 0 )
            {
              v81 = 0LL;
              v39 = 0;
              if ( (*((_BYTE *)&unk_1805F7120 + v9 + 4) & 0x10) != 0 )
              {
                v40 = (const ITEMIDLIST *)Src;
                v41 = 0;
                v77 = 1107296256;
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
                    v77 |= 0x1000000u;
                }
                v43 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v82 + 72LL))(
                        v82,
                        1LL,
                        &pidl2,
                        &v77);
                v39 = v43;
                if ( v43 == -2147024881 )
                  goto LABEL_110;
                if ( v43 >= 0 )
                {
                  if ( (v77 & 0x42000000) != 0x42000000 )
                  {
                    v39 = -2147467259;
                    goto LABEL_74;
                  }
LABEL_110:
                  v62 = 0LL;
                  memset_0(v86, 0, sizeof(v86));
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                  if ( SHCreateItemFromIDList(v40, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0
                    && (*(int (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)ppv + 144LL))(
                         ppv,
                         &PKEY_FileAttributes,
                         &v84) >= 0 )
                  {
                    v62 = (const struct _WIN32_FIND_DATAW *)v86;
                    v86[0] = v84;
                  }
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v81);
                  v39 = _CreateFileSysBindCtx(0LL, v62, &v81);
                  if ( v39 >= 0 )
                  {
                    v39 = BindCtx_AddObjectParam_6(v81);
                    if ( v39 >= 0 )
                    {
                      *(GUID *)&v70[1] = CLSID_RemovableDrivesFolder;
                      v39 = _BindCtx_SetValue<_GUID>(v81, v63, &v70[1]);
                    }
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                }
              }
LABEL_74:
              v44 = 0LL;
              ppv = 0LL;
              if ( v39 >= 0 )
              {
                v49 = ReparseRelativeIDListInternal(v82, pidl2, v38, v78, 1, v81, &ppv);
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
                        cb = v52->mkid.cb;
                        if ( !v52->mkid.cb )
                          break;
                        v51 += cb;
                        v52 = (LPCITEMIDLIST)((char *)v52 + cb);
                      }
                      while ( v52 );
                      v54 = (unsigned int)(v51 - 2);
                      v55 = (unsigned __int16 *)ppv;
                      v56 = 2;
                      do
                      {
                        v57 = *v55;
                        if ( !*v55 )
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
                  *v65 = v59;
                }
              }
              CoTaskMemFree(v44);
              v45 = v81;
              if ( v81 )
              {
                v81 = 0LL;
                ((void (__fastcall *)(struct IBindCtx *))v45->lpVtbl->Release)(v45);
              }
            }
          }
          v46 = v78;
          if ( v78 )
          {
            v78 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
          }
        }
      }
      v47 = v82;
      v77 = 0;
      if ( v82 )
      {
        v82 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
    }
    v48 = (ITEMIDLIST *)pidl1;
    pidl1 = 0LL;
    CoTaskMemFree(v48);
LABEL_34:
    v8 = v65;
LABEL_35:
    v5 = (const ITEMIDLIST *)Src;
LABEL_36:
    v29 = pv;
    pv = 0LL;
    CoTaskMemFree(v29);
    v6 = v67 + 1;
    a3 = v68;
    v7 = v69 + 1;
    ++v67;
    ++v69;
    if ( !v77 )
      break;
  }
  if ( !*v8 )
    return (unsigned int)-2147467259;
  return v4;
}
