/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18009FF80
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180095938 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180097544 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCloneSpecialIDList @ 0x180053F90 (SHCloneSpecialIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180071614 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     BindCtx_AddObjectParam_0 @ 0x18008F1F4 (BindCtx_AddObjectParam_0.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800A154C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x1800A3D64 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE568 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800CD7F0 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     memcpy_s_0 @ 0x180112C40 (memcpy_s_0.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198C7C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18024C958 (BindCtx_CreateWithObjectParam_5.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _ILCloneInterruptID(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int *a2,
        struct IShellItem *a3)
{
  void *v4; // r15
  int v5; // ebx
  const char *v6; // r9
  void *v7; // rsi
  __int64 v8; // rcx
  char *v9; // rax
  rsize_t v10; // rbx
  WCHAR *v11; // rax
  WCHAR *v12; // r14
  __int64 v13; // rdx
  HRESULT v14; // eax
  const WCHAR *v15; // r12
  int v16; // ebx
  __int64 (__fastcall ***v17)(__int64, GUID *, __int64 *); // r13
  int v18; // r15d
  __int64 (__fastcall **v19)(__int64, GUID *, __int64 *); // rax
  int ParsingBindCtx; // edi
  IBindCtx *v21; // rbx
  const WCHAR *v22; // r12
  _DWORD *v23; // rsi
  _DWORD *v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rdx
  struct IBindCtx *v27; // r15
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct _ITEMIDLIST_RELATIVE *v30; // rbx
  struct _ITEMIDLIST_RELATIVE *v31; // r12
  __int64 *v32; // rsi
  __int64 v33; // rdi
  HWND UIWindow; // rax
  __int64 v35; // r9
  int v36; // edi
  int ItemFromObjectWorker; // edi
  struct IUnknown *v38; // rbx
  int IDList; // eax
  struct IDataObject *v40; // rcx
  char *v41; // rbx
  HRESULT v42; // ebx
  __int64 v43; // rdx
  LPBC v44; // rsi
  HRESULT v45; // edi
  __int64 v46; // rdx
  __int64 v47; // rcx
  IBindCtx *v48; // rbx
  IBindCtx *v49; // r15
  struct _ITEMIDLIST_RELATIVE *v50; // rdi
  unsigned __int16 *v51; // r15
  unsigned __int16 *v52; // rsi
  int v53; // eax
  IBindCtx *v54; // rbx
  int v55; // edi
  unsigned __int16 *v56; // rcx
  int v57; // r11d
  unsigned int v58; // r9d
  unsigned __int16 v59; // dx
  unsigned __int16 *v60; // rcx
  int v61; // r10d
  int v62; // r8d
  unsigned __int16 v63; // dx
  int v64; // eax
  int *v65; // rbx
  int v67; // edi
  int v68; // eax
  HRESULT v69; // eax
  bool v70; // zf
  int v71; // eax
  int *v72; // [rsp+20h] [rbp-E0h]
  __int64 v73; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h] BYREF
  int *v75; // [rsp+58h] [rbp-A8h]
  void *Buf2; // [rsp+60h] [rbp-A0h] BYREF
  void *Source; // [rsp+68h] [rbp-98h] BYREF
  LPBC ppbc; // [rsp+70h] [rbp-90h] BYREF
  LPBC v79; // [rsp+78h] [rbp-88h] BYREF
  struct IUnknown *v80; // [rsp+80h] [rbp-80h] BYREF
  __int64 v81; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  LPWSTR v84; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v86; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID Buf1; // [rsp+B8h] [rbp-48h] BYREF
  struct IShellFolder2 *v88; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall ***v89)(__int64, GUID *, __int64 *); // [rsp+C8h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-20h] BYREF
  struct IBindCtx *v93; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v94; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v95; // [rsp+F8h] [rbp-8h] BYREF
  LPWSTR ppwsz; // [rsp+100h] [rbp+0h] BYREF
  __int64 v97; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR psz; // [rsp+110h] [rbp+10h] BYREF
  struct IDataObject *v99; // [rsp+118h] [rbp+18h] BYREF
  struct IDataObject *v100; // [rsp+120h] [rbp+20h] BYREF
  void *v101; // [rsp+128h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+130h] [rbp+30h] BYREF
  HWND phwnd; // [rsp+138h] [rbp+38h] BYREF
  struct IDataObject *v104; // [rsp+140h] [rbp+40h] BYREF
  int v105[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v106; // [rsp+150h] [rbp+50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v107; // [rsp+158h] [rbp+58h] BYREF
  IBindCtx *v108; // [rsp+160h] [rbp+60h] BYREF
  int v109; // [rsp+168h] [rbp+68h] BYREF
  __int64 *v110; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v111[2]; // [rsp+178h] [rbp+78h] BYREF
  int v112; // [rsp+188h] [rbp+88h]
  char v113[4]; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v114; // [rsp+190h] [rbp+90h] BYREF
  char v115[588]; // [rsp+194h] [rbp+94h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v75 = a2;
  v107 = 0LL;
  v4 = 0LL;
  if ( !Src )
    return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
  if ( a3 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v81);
  }
  else
  {
    v81 = 0LL;
    v5 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &Source);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)Source + 32LL))(
             Source,
             Src);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))Source)(
               Source,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v81);
      (*(void (__fastcall **)(void *))(*(_QWORD *)Source + 16LL))(Source);
    }
  }
  if ( v5 >= 0 )
  {
    v72 = v105;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)v81 + 24LL))(
           v81,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) >= 0 )
    {
      SHILClone(Src, &v107);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v105 + 16LL))(*(_QWORD *)v105);
      v4 = v107;
    }
    else if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v81 + 48LL))(v81, 1077936128LL, &v109) >= 0
           && v109 == 0x40000000
           && (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v81 + 40LL))(v81, 2147844096LL, &Source) >= 0 )
    {
      v7 = Source;
      if ( !Source )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC76,
          (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v6);
        __debugbreak();
      }
      v8 = 0x7FFFFFFFLL;
      v9 = (char *)Source;
      do
      {
        if ( !*(_WORD *)v9 )
          break;
        v9 += 2;
        --v8;
      }
      while ( v8 );
      v10 = 2 * ((v9 - (_BYTE *)Source) >> 1);
      v11 = (WCHAR *)CoTaskMemAlloc(v10 + 2);
      v12 = v11;
      if ( !v11 )
        goto LABEL_128;
      memcpy_s_0(v11, v10 + 2, v7, v10);
      v13 = -1LL;
      v12[v10 / 2] = 0;
      do
        ++v13;
      while ( v12[v13] );
      v14 = PathCchStripToRoot(v12, v13 + 1);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC69,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v14,
          (int)v105);
      }
      else
      {
        LODWORD(v72) = 156;
        if ( !(unsigned int)SHRestrictionLookup(
                              1073741969LL,
                              0LL,
                              &unk_18056F240,
                              &g_rgRestrictionItemValues,
                              v72,
                              &g_lRestrictionsVersionNumber)
          || !PathIsUNCW((LPCWSTR)Source) && GetDriveTypeW(v12) != 4 )
        {
          v15 = (const WCHAR *)Source;
          v84 = (LPWSTR)Source;
          memset_0(v115, 0, sizeof(v115));
          v114 = 16;
          Buf2 = 0LL;
          v89 = 0LL;
          if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v90) < 0 )
            goto LABEL_125;
          v16 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v90 + 32LL))(
                  v90,
                  Src);
          if ( v16 >= 0 )
            v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v90)(
                    v90,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (__int64 *)&v89);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
          if ( v16 < 0 )
            goto LABEL_125;
          v17 = v89;
          v80 = 0LL;
          v18 = -2147024882;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, const GUID *, GUID *, __int64 *))(*v89)[3])(
                 v89,
                 0LL,
                 &BHID_SFObject,
                 &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
                 &v95) >= 0 )
          {
            v67 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v95 + 32LL))(v95, &v94);
            if ( v67 >= 0 )
            {
              v67 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v94)(
                      v94,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v80);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
            if ( v67 >= 0 )
              goto LABEL_74;
          }
          if ( (int)(*v17)[5]((__int64)v17, (GUID *)2147844096LL, (__int64 *)&psz) < 0 )
          {
LABEL_73:
            ItemFromObjectWorker = (**v17)((__int64)v17, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (__int64 *)&v80);
            if ( ItemFromObjectWorker < 0 )
              goto LABEL_82;
LABEL_74:
            v38 = v80;
            ItemFromObjectWorker = -2147467262;
            if ( !v80 )
            {
LABEL_81:
              ((void (__fastcall *)(struct IUnknown *))v38->lpVtbl->Release)(v38);
LABEL_82:
              ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v89)[2])(v89);
              if ( ItemFromObjectWorker >= 0 )
              {
                Buf1 = 0LL;
                if ( !*v15 )
                  goto LABEL_164;
                ppbc = 0LL;
                v86 = 0LL;
                v41 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( v41 )
                {
                  *((_DWORD *)v41 + 2) = 1;
                  *(_QWORD *)v41 = &CFileSysBindData::`vftable';
                  memset_0(v41 + 40, 0, 0x250uLL);
                  *((_QWORD *)v41 + 2) = 0LL;
                  *(_OWORD *)(v41 + 24) = xmmword_1805D1A28;
                  v18 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v41)(
                          v41,
                          &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                          &v86);
                  (*(void (__fastcall **)(char *))(*(_QWORD *)v41 + 16LL))(v41);
                }
                if ( v18 < 0 )
                  goto LABEL_164;
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v86 + 24LL))(v86, &v114);
                ppbc = 0LL;
                v42 = CreateBindCtx(0, &ppbc);
                if ( v42 >= 0 )
                {
                  v111[0] = 16LL;
                  v111[1] = 4096LL;
                  v42 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v111);
                  if ( v42 < 0 )
                    SafeRelease<IUpdatableItemSet>(&ppbc, v43);
                }
                if ( v42 >= 0 )
                  ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                    ppbc,
                    L"File System Bind Data",
                    v86);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
                if ( v42 < 0 )
                  goto LABEL_164;
                v44 = ppbc;
                v45 = SHStrDupW(v15, &v84);
                if ( v45 >= 0 )
                {
                  v107 = 0LL;
                  v45 = STORAGE_SHGetDesktopFolderWorker(&v107);
                  if ( v45 >= 0 )
                  {
                    v48 = 0LL;
                    v49 = 0LL;
                    v108 = 0LL;
                    if ( !v44 )
                    {
                      v69 = BindCtx_CreateWithObjectParam_5(v47, v46, &v108);
                      v48 = v108;
                      v45 = v69;
                      v44 = v108;
                      v49 = v108;
                    }
                    if ( v45 >= 0 )
                    {
                      v50 = v107;
                      phwnd = 0LL;
                      if ( v44
                        && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v44->lpVtbl->GetObjectParam)(
                             v44,
                             L"UI During Binding",
                             &punk) >= 0 )
                      {
                        IUnknown_GetWindow(punk, &phwnd);
                        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                      }
                      v45 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v50 + 24LL))(
                              v50,
                              phwnd,
                              v44,
                              v84,
                              0LL,
                              &Buf1,
                              0LL);
                    }
                    if ( v49 )
                      ((void (__fastcall *)(IBindCtx *))v48->lpVtbl->Release)(v48);
                  }
                  CoTaskMemFree(v84);
                  if ( v107 )
                    (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v107 + 16LL))(v107);
                }
                ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                if ( v45 < 0 )
                {
LABEL_164:
                  CoTaskMemFree(Buf2);
                  v4 = 0LL;
                  goto LABEL_126;
                }
                v51 = (unsigned __int16 *)Buf2;
                v52 = (unsigned __int16 *)Buf1;
                v108 = 0LL;
                v53 = STORAGE_SHGetDesktopFolderWorker(&v108);
                v54 = v108;
                v55 = v53;
                if ( v53 >= 0 )
                {
                  if ( v52 == v51 )
                  {
                    v55 = 0;
                  }
                  else
                  {
                    v56 = v52;
                    v57 = 0;
                    v58 = 0;
                    if ( v52 )
                    {
                      v58 = 2;
                      do
                      {
                        v59 = *v56;
                        if ( !*v56 )
                          break;
                        ++v57;
                        v58 += v59;
                        v56 = (unsigned __int16 *)((char *)v56 + v59);
                      }
                      while ( v56 );
                    }
                    v60 = v51;
                    v61 = 0;
                    v62 = 0;
                    if ( v51 )
                    {
                      v62 = 2;
                      do
                      {
                        v63 = *v60;
                        if ( !*v60 )
                          break;
                        ++v61;
                        v62 += v63;
                        v60 = (unsigned __int16 *)((char *)v60 + v63);
                      }
                      while ( v60 );
                    }
                    if ( v58 == v62 && v57 == v61 && !memcmp_0(v52, v51, v58) )
                    {
                      v55 = 0;
                    }
                    else
                    {
                      if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v54->lpVtbl->QueryInterface)(
                             v54,
                             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                             &v106) < 0 )
                      {
                        v64 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, unsigned __int16 *, unsigned __int16 *))v54->lpVtbl->GetBindOptions)(
                                v54,
                                0LL,
                                v52,
                                v51);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
                        v64 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v54->lpVtbl->GetBindOptions)(
                                v54,
                                0x10000000LL,
                                v52,
                                v51);
                      }
                      v54 = v108;
                      v55 = v64;
                    }
                  }
                }
                if ( v54 )
                {
                  v108 = 0LL;
                  ((void (__fastcall *)(IBindCtx *))v54->lpVtbl->Release)(v54);
                }
                if ( v55 )
                {
                  CoTaskMemFree(Buf2);
                  v4 = Buf1;
                  goto LABEL_126;
                }
                CoTaskMemFree(Buf1);
              }
LABEL_125:
              v4 = Buf2;
LABEL_126:
              v65 = v75;
              if ( v75 && *v75 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
              {
                if ( PathIsUNCW(v12) || (v70 = (GetDriveTypeW(v12) & 4) == 0, v71 = 1, !v70) )
                  v71 = 0;
                *v65 = v71;
              }
              goto LABEL_128;
            }
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v80->lpVtbl->QueryInterface)(
                   v80,
                   &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                   &v99) < 0 )
            {
              if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v38->lpVtbl->QueryInterface)(
                     v38,
                     &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                     &v100) >= 0 )
              {
                ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IDataObject *, void **))v100->lpVtbl->QueryGetData)(
                                         v100,
                                         &Buf2);
                if ( ItemFromObjectWorker >= 0 && !Buf2 )
                  ItemFromObjectWorker = -2147024894;
                v40 = v100;
                goto LABEL_78;
              }
              if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v38->lpVtbl->QueryInterface)(
                     v38,
                     &GUID_0000010e_0000_0000_c000_000000000046,
                     &v104) < 0 )
              {
LABEL_79:
                if ( ItemFromObjectWorker < 0 )
                {
                  ItemFromObjectWorker = _GetItemFromObjectWorker(
                                           v38,
                                           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                           &v101);
                  if ( ItemFromObjectWorker >= 0 )
                  {
                    ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v101 + 40LL))(
                                             v101,
                                             &Buf2);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v101 + 16LL))(v101);
                  }
                }
                v38 = v80;
                goto LABEL_81;
              }
              IDList = DataObj_GetIDList(v104, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&Buf2);
              v40 = v104;
            }
            else
            {
              IDList = ((__int64 (__fastcall *)(struct IDataObject *, void **))v99->lpVtbl->QueryGetData)(v99, &Buf2);
              v40 = v99;
            }
            ItemFromObjectWorker = IDList;
LABEL_78:
            ((void (__fastcall *)(struct IDataObject *))v40->lpVtbl->Release)(v40);
            goto LABEL_79;
          }
          v19 = *v17;
          v93 = 0LL;
          pv = 0LL;
          v88 = 0LL;
          ParsingBindCtx = (*v19)((__int64)v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v73);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v73 + 32LL))(
                               v73,
                               0LL,
                               &v74,
                               &pv);
            if ( ParsingBindCtx >= 0 )
            {
              ParsingBindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder2 **))v74)(
                                 v74,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &v88);
              if ( ParsingBindCtx < 0 )
              {
                CoTaskMemFree(pv);
                pv = 0LL;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
          }
          if ( ParsingBindCtx < 0
            || (ParsingBindCtx = GetParsingBindCtx(v88, (const struct _ITEMID_CHILD *)pv, 1, &v93),
                ((void (__fastcall *)(struct IShellFolder2 *))v88->lpVtbl->Release)(v88),
                CoTaskMemFree(pv),
                ParsingBindCtx < 0) )
          {
LABEL_72:
            CoTaskMemFree((LPVOID)psz);
            if ( ParsingBindCtx >= 0 )
              goto LABEL_74;
            goto LABEL_73;
          }
          v21 = v93;
          v22 = psz;
          ppv = 0LL;
          v23 = 0LL;
          v92 = 0LL;
          ParsingBindCtx = -2147024882;
          v24 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v24 )
          {
            ParsingBindCtx = 0;
            *(_QWORD *)v24 = &CParseAndCreateItem::`vftable';
            v23 = v24;
            v24[2] = 0;
            *((_QWORD *)v24 + 2) = 0LL;
            CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)v24);
          }
          if ( ParsingBindCtx < 0
            || (ParsingBindCtx = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64 *))v23)(
                                   v23,
                                   &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                   &v92),
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v23 + 16LL))(v23),
                ParsingBindCtx < 0) )
          {
LABEL_71:
            ((void (__fastcall *)(struct IBindCtx *))v93->lpVtbl->Release)(v93);
            v15 = v84;
            goto LABEL_72;
          }
          v25 = v92;
          v79 = v21;
          if ( v21 )
          {
            ((void (__fastcall *)(IBindCtx *))v21->lpVtbl->AddRef)(v21);
          }
          else
          {
            ParsingBindCtx = CreateBindCtx(0, &v79);
            if ( ParsingBindCtx < 0 )
            {
LABEL_43:
              if ( ParsingBindCtx >= 0 )
              {
                if ( !v21 )
                  ParsingBindCtx = BindCtx_AddObjectParam_0((__int64)v79, (__int64)L"Parse Translate Aliases", 0LL);
                if ( ParsingBindCtx >= 0 )
                {
                  v27 = v79;
                  pidl = 0LL;
                  ParsingBindCtx = SHStrDupW(v22, &ppwsz);
                  if ( ParsingBindCtx >= 0 )
                  {
                    v110 = 0LL;
                    ParsingBindCtx = STORAGE_SHGetDesktopFolderWorker(&v110);
                    if ( ParsingBindCtx >= 0 )
                    {
                      v30 = 0LL;
                      v31 = 0LL;
                      v107 = 0LL;
                      if ( !v27 )
                      {
                        v68 = BindCtx_CreateWithObjectParam_5(v29, v28, &v107);
                        v30 = v107;
                        ParsingBindCtx = v68;
                        v27 = (struct IBindCtx *)v107;
                        v31 = v107;
                      }
                      if ( ParsingBindCtx >= 0 )
                      {
                        v112 = 0;
                        v32 = v110;
                        v33 = *v110;
                        UIWindow = BindCtx_GetUIWindow(v27);
                        ParsingBindCtx = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(v33 + 24))(
                                           v32,
                                           UIWindow,
                                           v27,
                                           ppwsz,
                                           0LL,
                                           &pidl,
                                           0LL);
                      }
                      if ( v31 )
                        (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v30 + 16LL))(v30);
                    }
                    CoTaskMemFree(ppwsz);
                    if ( v110 )
                      (*(void (__fastcall **)(__int64 *))(*v110 + 16))(v110);
                  }
                  if ( ParsingBindCtx >= 0 )
                  {
                    v35 = 0LL;
                    v85 = 0LL;
                    v36 = -2147467262;
                    if ( v79 )
                    {
                      if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, __int64 *, _QWORD))v79->lpVtbl->GetObjectParam)(
                             v79,
                             L"ParseAndCreateItem",
                             &v97,
                             0LL) >= 0 )
                      {
                        v36 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v97)(
                                v97,
                                &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                &v85);
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
                      }
                      v35 = v85;
                    }
                    if ( v36 < 0
                      || (ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v35 + 32LL))(
                                             v35,
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             &ppv),
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85),
                          ParsingBindCtx < 0) )
                    {
                      ParsingBindCtx = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                    }
                    CoTaskMemFree((LPVOID)pidl);
                  }
                  v18 = -2147024882;
                }
                ((void (__fastcall *)(LPBC))v79->lpVtbl->Release)(v79);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
              if ( ParsingBindCtx >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(void *, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64, char *))(*(_QWORD *)ppv + 56LL))(
                       ppv,
                       v17,
                       0x10000000LL,
                       v113) )
                {
                  ParsingBindCtx = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v80);
                }
                else
                {
                  ParsingBindCtx = -2147467259;
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              goto LABEL_71;
            }
          }
          ParsingBindCtx = BindCtx_AddObjectParam_0((__int64)v79, (__int64)L"ParseAndCreateItem", v25);
          if ( ParsingBindCtx < 0 )
            SafeRelease<IUpdatableItemSet>(&v79, v26);
          goto LABEL_43;
        }
      }
LABEL_128:
      CoTaskMemFree(Source);
      if ( v12 )
        CoTaskMemFree(v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v4;
}
