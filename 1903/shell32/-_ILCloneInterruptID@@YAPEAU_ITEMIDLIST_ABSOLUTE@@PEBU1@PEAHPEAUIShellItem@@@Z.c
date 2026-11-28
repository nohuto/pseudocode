/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180058FC0
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004EB08 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180050714 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B4B8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     BindCtx_AddObjectParam @ 0x18003AA64 (BindCtx_AddObjectParam.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18005A58C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x18005CDA4 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180090D24 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHCloneSpecialIDList @ 0x1800AF620 (SHCloneSpecialIDList.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800CD3F0 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_s_0 @ 0x180113390 (memcpy_s_0.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180199838 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x18024D2E8 (BindCtx_CreateWithObjectParam_5.c)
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
  struct IBindCtx *v26; // r15
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct _ITEMIDLIST_RELATIVE *v29; // rbx
  struct _ITEMIDLIST_RELATIVE *v30; // r12
  __int64 *v31; // rsi
  __int64 v32; // rdi
  HWND UIWindow; // rax
  __int64 v34; // r9
  int v35; // edi
  int ItemFromObjectWorker; // edi
  struct IUnknown *v37; // rbx
  int IDList; // eax
  struct IDataObject *v39; // rcx
  char *v40; // rbx
  HRESULT v41; // ebx
  LPBC v42; // rsi
  HRESULT v43; // edi
  __int64 v44; // rdx
  __int64 v45; // rcx
  IBindCtx *v46; // rbx
  IBindCtx *v47; // r15
  struct _ITEMIDLIST_RELATIVE *v48; // rdi
  unsigned __int16 *v49; // r15
  unsigned __int16 *v50; // rsi
  int v51; // eax
  IBindCtx *v52; // rbx
  int v53; // edi
  unsigned __int16 *v54; // rcx
  int v55; // r11d
  unsigned int v56; // r9d
  unsigned __int16 v57; // dx
  unsigned __int16 *v58; // rcx
  int v59; // r10d
  int v60; // r8d
  unsigned __int16 v61; // dx
  int v62; // eax
  int *v63; // rbx
  int v65; // edi
  int v66; // eax
  HRESULT v67; // eax
  bool v68; // zf
  int v69; // eax
  int *v70; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+50h] [rbp-B0h] BYREF
  int *v73; // [rsp+58h] [rbp-A8h]
  void *Buf2; // [rsp+60h] [rbp-A0h] BYREF
  void *Source; // [rsp+68h] [rbp-98h] BYREF
  LPBC ppbc; // [rsp+70h] [rbp-90h] BYREF
  LPBC v77; // [rsp+78h] [rbp-88h] BYREF
  struct IUnknown *v78; // [rsp+80h] [rbp-80h] BYREF
  __int64 v79; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  void *ppv; // [rsp+98h] [rbp-68h] BYREF
  LPWSTR v82; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v84; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID Buf1; // [rsp+B8h] [rbp-48h] BYREF
  struct IShellFolder2 *v86; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall ***v87)(__int64, GUID *, __int64 *); // [rsp+C8h] [rbp-38h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-30h] BYREF
  LPCITEMIDLIST pidl; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-20h] BYREF
  struct IBindCtx *v91; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-8h] BYREF
  LPWSTR ppwsz; // [rsp+100h] [rbp+0h] BYREF
  __int64 v95; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR psz; // [rsp+110h] [rbp+10h] BYREF
  struct IDataObject *v97; // [rsp+118h] [rbp+18h] BYREF
  struct IDataObject *v98; // [rsp+120h] [rbp+20h] BYREF
  void *v99; // [rsp+128h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+130h] [rbp+30h] BYREF
  HWND phwnd; // [rsp+138h] [rbp+38h] BYREF
  struct IDataObject *v102; // [rsp+140h] [rbp+40h] BYREF
  int v103[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v104; // [rsp+150h] [rbp+50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v105; // [rsp+158h] [rbp+58h] BYREF
  IBindCtx *v106; // [rsp+160h] [rbp+60h] BYREF
  int v107; // [rsp+168h] [rbp+68h] BYREF
  __int64 *v108; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v109[2]; // [rsp+178h] [rbp+78h] BYREF
  int v110; // [rsp+188h] [rbp+88h]
  char v111[4]; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v112; // [rsp+190h] [rbp+90h] BYREF
  char v113[588]; // [rsp+194h] [rbp+94h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v73 = a2;
  v105 = 0LL;
  v4 = 0LL;
  if ( !Src )
    return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
  if ( a3 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v79);
  }
  else
  {
    v79 = 0LL;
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
               &v79);
      (*(void (__fastcall **)(void *))(*(_QWORD *)Source + 16LL))(Source);
    }
  }
  if ( v5 >= 0 )
  {
    v70 = v103;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)v79 + 24LL))(
           v79,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd) >= 0 )
    {
      SHILClone(Src, &v105);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v103 + 16LL))(*(_QWORD *)v103);
      v4 = v105;
    }
    else if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v79 + 48LL))(v79, 1077936128LL, &v107) >= 0
           && v107 == 0x40000000
           && (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v79 + 40LL))(v79, 2147844096LL, &Source) >= 0 )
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
          (int)v103);
      }
      else
      {
        LODWORD(v70) = 156;
        if ( !(unsigned int)SHRestrictionLookup(
                              1073741969LL,
                              0LL,
                              &unk_180562430,
                              &g_rgRestrictionItemValues,
                              v70,
                              &g_lRestrictionsVersionNumber)
          || !PathIsUNCW((LPCWSTR)Source) && GetDriveTypeW(v12) != 4 )
        {
          v15 = (const WCHAR *)Source;
          v82 = (LPWSTR)Source;
          memset_0(v113, 0, sizeof(v113));
          v112 = 16;
          Buf2 = 0LL;
          v87 = 0LL;
          if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v88) < 0 )
            goto LABEL_125;
          v16 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v88 + 32LL))(
                  v88,
                  Src);
          if ( v16 >= 0 )
            v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v88)(
                    v88,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (__int64 *)&v87);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
          if ( v16 < 0 )
            goto LABEL_125;
          v17 = v87;
          v78 = 0LL;
          v18 = -2147024882;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, const GUID *, GUID *, __int64 *))(*v87)[3])(
                 v87,
                 0LL,
                 &BHID_SFObject,
                 &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
                 &v93) >= 0 )
          {
            v65 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v93 + 32LL))(v93, &v92);
            if ( v65 >= 0 )
            {
              v65 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v92)(
                      v92,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v78);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
            if ( v65 >= 0 )
              goto LABEL_74;
          }
          if ( (int)(*v17)[5]((__int64)v17, (GUID *)2147844096LL, (__int64 *)&psz) < 0 )
          {
LABEL_73:
            ItemFromObjectWorker = (**v17)((__int64)v17, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (__int64 *)&v78);
            if ( ItemFromObjectWorker < 0 )
              goto LABEL_82;
LABEL_74:
            v37 = v78;
            ItemFromObjectWorker = -2147467262;
            if ( !v78 )
            {
LABEL_81:
              ((void (__fastcall *)(struct IUnknown *))v37->lpVtbl->Release)(v37);
LABEL_82:
              ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v87)[2])(v87);
              if ( ItemFromObjectWorker >= 0 )
              {
                Buf1 = 0LL;
                if ( !*v15 )
                  goto LABEL_164;
                ppbc = 0LL;
                v84 = 0LL;
                v40 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( v40 )
                {
                  *((_DWORD *)v40 + 2) = 1;
                  *(_QWORD *)v40 = &CFileSysBindData::`vftable';
                  memset_0(v40 + 40, 0, 0x250uLL);
                  *((_QWORD *)v40 + 2) = 0LL;
                  *(_OWORD *)(v40 + 24) = xmmword_1805CB280;
                  v18 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v40)(
                          v40,
                          &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                          &v84);
                  (*(void (__fastcall **)(char *))(*(_QWORD *)v40 + 16LL))(v40);
                }
                if ( v18 < 0 )
                  goto LABEL_164;
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v84 + 24LL))(v84, &v112);
                ppbc = 0LL;
                v41 = CreateBindCtx(0, &ppbc);
                if ( v41 >= 0 )
                {
                  v109[0] = 16LL;
                  v109[1] = 4096LL;
                  v41 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v109);
                  if ( v41 < 0 )
                    SafeRelease<IUpdatableItemSet>(&ppbc);
                }
                if ( v41 >= 0 )
                  ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                    ppbc,
                    L"File System Bind Data",
                    v84);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
                if ( v41 < 0 )
                  goto LABEL_164;
                v42 = ppbc;
                v43 = SHStrDupW(v15, &v82);
                if ( v43 >= 0 )
                {
                  v105 = 0LL;
                  v43 = STORAGE_SHGetDesktopFolderWorker(&v105);
                  if ( v43 >= 0 )
                  {
                    v46 = 0LL;
                    v47 = 0LL;
                    v106 = 0LL;
                    if ( !v42 )
                    {
                      v67 = BindCtx_CreateWithObjectParam_5(v45, v44, &v106);
                      v46 = v106;
                      v43 = v67;
                      v42 = v106;
                      v47 = v106;
                    }
                    if ( v43 >= 0 )
                    {
                      v48 = v105;
                      phwnd = 0LL;
                      if ( v42
                        && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v42->lpVtbl->GetObjectParam)(
                             v42,
                             L"UI During Binding",
                             &punk) >= 0 )
                      {
                        IUnknown_GetWindow(punk, &phwnd);
                        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                      }
                      v43 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v48 + 24LL))(
                              v48,
                              phwnd,
                              v42,
                              v82,
                              0LL,
                              &Buf1,
                              0LL);
                    }
                    if ( v47 )
                      ((void (__fastcall *)(IBindCtx *))v46->lpVtbl->Release)(v46);
                  }
                  CoTaskMemFree(v82);
                  if ( v105 )
                    (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v105 + 16LL))(v105);
                }
                ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
                if ( v43 < 0 )
                {
LABEL_164:
                  CoTaskMemFree(Buf2);
                  v4 = 0LL;
                  goto LABEL_126;
                }
                v49 = (unsigned __int16 *)Buf2;
                v50 = (unsigned __int16 *)Buf1;
                v106 = 0LL;
                v51 = STORAGE_SHGetDesktopFolderWorker(&v106);
                v52 = v106;
                v53 = v51;
                if ( v51 >= 0 )
                {
                  if ( v50 == v49 )
                  {
                    v53 = 0;
                  }
                  else
                  {
                    v54 = v50;
                    v55 = 0;
                    v56 = 0;
                    if ( v50 )
                    {
                      v56 = 2;
                      do
                      {
                        v57 = *v54;
                        if ( !*v54 )
                          break;
                        ++v55;
                        v56 += v57;
                        v54 = (unsigned __int16 *)((char *)v54 + v57);
                      }
                      while ( v54 );
                    }
                    v58 = v49;
                    v59 = 0;
                    v60 = 0;
                    if ( v49 )
                    {
                      v60 = 2;
                      do
                      {
                        v61 = *v58;
                        if ( !*v58 )
                          break;
                        ++v59;
                        v60 += v61;
                        v58 = (unsigned __int16 *)((char *)v58 + v61);
                      }
                      while ( v58 );
                    }
                    if ( v56 == v60 && v55 == v59 && !memcmp_0(v50, v49, v56) )
                    {
                      v53 = 0;
                    }
                    else
                    {
                      if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v52->lpVtbl->QueryInterface)(
                             v52,
                             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                             &v104) < 0 )
                      {
                        v62 = ((__int64 (__fastcall *)(IBindCtx *, _QWORD, unsigned __int16 *, unsigned __int16 *))v52->lpVtbl->GetBindOptions)(
                                v52,
                                0LL,
                                v50,
                                v49);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
                        v62 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v52->lpVtbl->GetBindOptions)(
                                v52,
                                0x10000000LL,
                                v50,
                                v49);
                      }
                      v52 = v106;
                      v53 = v62;
                    }
                  }
                }
                if ( v52 )
                {
                  v106 = 0LL;
                  ((void (__fastcall *)(IBindCtx *))v52->lpVtbl->Release)(v52);
                }
                if ( v53 )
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
              v63 = v73;
              if ( v73 && *v73 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
              {
                if ( PathIsUNCW(v12) || (v68 = (GetDriveTypeW(v12) & 4) == 0, v69 = 1, !v68) )
                  v69 = 0;
                *v63 = v69;
              }
              goto LABEL_128;
            }
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v78->lpVtbl->QueryInterface)(
                   v78,
                   &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                   &v97) < 0 )
            {
              if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v37->lpVtbl->QueryInterface)(
                     v37,
                     &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                     &v98) >= 0 )
              {
                ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IDataObject *, void **))v98->lpVtbl->QueryGetData)(
                                         v98,
                                         &Buf2);
                if ( ItemFromObjectWorker >= 0 && !Buf2 )
                  ItemFromObjectWorker = -2147024894;
                v39 = v98;
                goto LABEL_78;
              }
              if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v37->lpVtbl->QueryInterface)(
                     v37,
                     &GUID_0000010e_0000_0000_c000_000000000046,
                     &v102) < 0 )
              {
LABEL_79:
                if ( ItemFromObjectWorker < 0 )
                {
                  ItemFromObjectWorker = _GetItemFromObjectWorker(v37, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v99);
                  if ( ItemFromObjectWorker >= 0 )
                  {
                    ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v99 + 40LL))(
                                             v99,
                                             &Buf2);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v99 + 16LL))(v99);
                  }
                }
                v37 = v78;
                goto LABEL_81;
              }
              IDList = DataObj_GetIDList(
                         v102,
                         DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                         (struct _ITEMIDLIST_ABSOLUTE **)&Buf2);
              v39 = v102;
            }
            else
            {
              IDList = ((__int64 (__fastcall *)(struct IDataObject *, void **))v97->lpVtbl->QueryGetData)(v97, &Buf2);
              v39 = v97;
            }
            ItemFromObjectWorker = IDList;
LABEL_78:
            ((void (__fastcall *)(struct IDataObject *))v39->lpVtbl->Release)(v39);
            goto LABEL_79;
          }
          v19 = *v17;
          v91 = 0LL;
          pv = 0LL;
          v86 = 0LL;
          ParsingBindCtx = (*v19)((__int64)v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v71);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v71 + 32LL))(
                               v71,
                               0LL,
                               &v72,
                               &pv);
            if ( ParsingBindCtx >= 0 )
            {
              ParsingBindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder2 **))v72)(
                                 v72,
                                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                 &v86);
              if ( ParsingBindCtx < 0 )
              {
                CoTaskMemFree(pv);
                pv = 0LL;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
          }
          if ( ParsingBindCtx < 0
            || (ParsingBindCtx = GetParsingBindCtx(v86, (const struct _ITEMID_CHILD *)pv, 1, &v91),
                ((void (__fastcall *)(struct IShellFolder2 *))v86->lpVtbl->Release)(v86),
                CoTaskMemFree(pv),
                ParsingBindCtx < 0) )
          {
LABEL_72:
            CoTaskMemFree((LPVOID)psz);
            if ( ParsingBindCtx >= 0 )
              goto LABEL_74;
            goto LABEL_73;
          }
          v21 = v91;
          v22 = psz;
          ppv = 0LL;
          v23 = 0LL;
          v90 = 0LL;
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
                                   &v90),
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v23 + 16LL))(v23),
                ParsingBindCtx < 0) )
          {
LABEL_71:
            ((void (__fastcall *)(struct IBindCtx *))v91->lpVtbl->Release)(v91);
            v15 = v82;
            goto LABEL_72;
          }
          v25 = v90;
          v77 = v21;
          if ( v21 )
          {
            ((void (__fastcall *)(IBindCtx *))v21->lpVtbl->AddRef)(v21);
          }
          else
          {
            ParsingBindCtx = CreateBindCtx(0, &v77);
            if ( ParsingBindCtx < 0 )
            {
LABEL_43:
              if ( ParsingBindCtx >= 0 )
              {
                if ( !v21 )
                  ParsingBindCtx = BindCtx_AddObjectParam((__int64)v77, (__int64)L"Parse Translate Aliases", 0LL);
                if ( ParsingBindCtx >= 0 )
                {
                  v26 = v77;
                  pidl = 0LL;
                  ParsingBindCtx = SHStrDupW(v22, &ppwsz);
                  if ( ParsingBindCtx >= 0 )
                  {
                    v108 = 0LL;
                    ParsingBindCtx = STORAGE_SHGetDesktopFolderWorker(&v108);
                    if ( ParsingBindCtx >= 0 )
                    {
                      v29 = 0LL;
                      v30 = 0LL;
                      v105 = 0LL;
                      if ( !v26 )
                      {
                        v66 = BindCtx_CreateWithObjectParam_5(v28, v27, &v105);
                        v29 = v105;
                        ParsingBindCtx = v66;
                        v26 = (struct IBindCtx *)v105;
                        v30 = v105;
                      }
                      if ( ParsingBindCtx >= 0 )
                      {
                        v110 = 0;
                        v31 = v108;
                        v32 = *v108;
                        UIWindow = BindCtx_GetUIWindow(v26);
                        ParsingBindCtx = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(v32 + 24))(
                                           v31,
                                           UIWindow,
                                           v26,
                                           ppwsz,
                                           0LL,
                                           &pidl,
                                           0LL);
                      }
                      if ( v30 )
                        (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v29 + 16LL))(v29);
                    }
                    CoTaskMemFree(ppwsz);
                    if ( v108 )
                      (*(void (__fastcall **)(__int64 *))(*v108 + 16))(v108);
                  }
                  if ( ParsingBindCtx >= 0 )
                  {
                    v34 = 0LL;
                    v83 = 0LL;
                    v35 = -2147467262;
                    if ( v77 )
                    {
                      if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, __int64 *, _QWORD))v77->lpVtbl->GetObjectParam)(
                             v77,
                             L"ParseAndCreateItem",
                             &v95,
                             0LL) >= 0 )
                      {
                        v35 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v95)(
                                v95,
                                &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                &v83);
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
                      }
                      v34 = v83;
                    }
                    if ( v35 < 0
                      || (ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v34 + 32LL))(
                                             v34,
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             &ppv),
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83),
                          ParsingBindCtx < 0) )
                    {
                      ParsingBindCtx = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                    }
                    CoTaskMemFree((LPVOID)pidl);
                  }
                  v18 = -2147024882;
                }
                ((void (__fastcall *)(LPBC))v77->lpVtbl->Release)(v77);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
              if ( ParsingBindCtx >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(void *, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64, char *))(*(_QWORD *)ppv + 56LL))(
                       ppv,
                       v17,
                       0x10000000LL,
                       v111) )
                {
                  ParsingBindCtx = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v78);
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
          ParsingBindCtx = BindCtx_AddObjectParam((__int64)v77, (__int64)L"ParseAndCreateItem", v25);
          if ( ParsingBindCtx < 0 )
            SafeRelease<IUpdatableItemSet>(&v77);
          goto LABEL_43;
        }
      }
LABEL_128:
      CoTaskMemFree(Source);
      if ( v12 )
        CoTaskMemFree(v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v4;
}
