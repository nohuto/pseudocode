/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18003E830
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18004049C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x1800424C0 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam @ 0x180047F7C (BindCtx_AddObjectParam.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093758 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A66E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHCloneSpecialIDList @ 0x1800CCE30 (SHCloneSpecialIDList.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800D1DE0 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x180246D10 (BindCtx_CreateWithObjectParam_5.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _ILCloneInterruptID(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int *a2,
        struct IShellItem *a3)
{
  void *v4; // r12
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // r15
  __int64 v9; // rcx
  char *v10; // rax
  rsize_t v11; // rdi
  WCHAR *v12; // rax
  WCHAR *v13; // r14
  bool v14; // zf
  HRESULT v15; // eax
  const WCHAR *v16; // r12
  int v17; // ebx
  __int64 (__fastcall ***v18)(__int64, GUID *, __int64 *); // r13
  int v19; // eax
  int v20; // r15d
  __int64 (__fastcall **v21)(__int64, GUID *, __int64 *); // rax
  HRESULT ParsingBindCtx; // edi
  IBindCtx *v23; // rbx
  const WCHAR *v24; // r12
  _DWORD *v25; // rsi
  _DWORD *v26; // rax
  __int64 v27; // rsi
  struct IBindCtx *v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct _ITEMIDLIST_RELATIVE *v32; // rbx
  struct _ITEMIDLIST_RELATIVE *v33; // r12
  __int64 *v34; // rsi
  __int64 v35; // rdi
  HWND UIWindow; // rax
  __int64 v37; // r9
  int v38; // edi
  int ItemFromObjectWorker; // edi
  struct IUnknown *v40; // rbx
  int IDList; // eax
  struct IDataObject *v42; // rcx
  char *v43; // rbx
  HRESULT v44; // ebx
  LPBC v45; // rsi
  __int64 v46; // rdx
  HRESULT v47; // edi
  __int64 v48; // rdx
  __int64 v49; // rcx
  IBindCtx *v50; // rbx
  IBindCtx *v51; // r15
  struct _ITEMIDLIST_RELATIVE *v52; // rdi
  __int64 v53; // rdx
  unsigned __int16 *v54; // r15
  unsigned __int16 *v55; // rsi
  int v56; // eax
  IBindCtx *v57; // rbx
  int v58; // edi
  unsigned __int16 *v59; // rcx
  int v60; // r11d
  unsigned int v61; // r9d
  unsigned __int16 v62; // dx
  unsigned __int16 *v63; // rcx
  int v64; // r10d
  int v65; // r8d
  unsigned __int16 v66; // dx
  int v67; // eax
  int *v68; // rbx
  int v70; // edi
  HRESULT v71; // eax
  HRESULT v72; // eax
  int v73; // eax
  __int64 v74; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+50h] [rbp-B0h] BYREF
  int *v77; // [rsp+58h] [rbp-A8h]
  void *Buf2; // [rsp+60h] [rbp-A0h] BYREF
  void *Source; // [rsp+68h] [rbp-98h] BYREF
  LPBC ppbc; // [rsp+70h] [rbp-90h] BYREF
  LPBC v81; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  struct IUnknown *v83; // [rsp+88h] [rbp-78h] BYREF
  LPVOID Buf1; // [rsp+90h] [rbp-70h] BYREF
  __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  LPWSTR v87; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  __int64 (__fastcall ***v90)(__int64, GUID *, __int64 *); // [rsp+C0h] [rbp-40h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-28h] BYREF
  struct IBindCtx *v94; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellFolder2 *v95; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v96; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v97; // [rsp+F8h] [rbp-8h] BYREF
  LPWSTR ppwsz; // [rsp+100h] [rbp+0h] BYREF
  __int64 v99; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR psz; // [rsp+110h] [rbp+10h] BYREF
  struct IDataObject *v101; // [rsp+118h] [rbp+18h] BYREF
  struct IDataObject *v102; // [rsp+120h] [rbp+20h] BYREF
  void *v103; // [rsp+128h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+130h] [rbp+30h] BYREF
  HWND phwnd; // [rsp+138h] [rbp+38h] BYREF
  struct IDataObject *v106; // [rsp+140h] [rbp+40h] BYREF
  int v107[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v108; // [rsp+150h] [rbp+50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v109; // [rsp+158h] [rbp+58h] BYREF
  IBindCtx *v110; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v111; // [rsp+168h] [rbp+68h] BYREF
  int v112; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v113[2]; // [rsp+178h] [rbp+78h] BYREF
  int v114; // [rsp+188h] [rbp+88h]
  char v115[4]; // [rsp+18Ch] [rbp+8Ch] BYREF
  _DWORD v116[148]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v77 = a2;
  v109 = 0LL;
  v4 = 0LL;
  if ( Src )
  {
    if ( a3 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v85);
    }
    else
    {
      v85 = 0LL;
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
                 &v85);
        (*(void (__fastcall **)(void *))(*(_QWORD *)Source + 16LL))(Source);
      }
    }
    if ( v5 < 0 )
      return (struct _ITEMIDLIST_ABSOLUTE *)v4;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v85 + 24LL))(
           v85,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           v107) >= 0 )
    {
      SHILClone(Src, &v109);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v107 + 16LL))(*(_QWORD *)v107);
      v4 = v109;
LABEL_133:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
      return (struct _ITEMIDLIST_ABSOLUTE *)v4;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v85 + 48LL))(v85, 1077936128LL, &v112) < 0
      || v112 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v85 + 40LL))(v85, 2147844096LL, &Source) < 0 )
    {
      goto LABEL_133;
    }
    v6 = -1LL;
    v7 = -1LL;
    v8 = Source;
    if ( Source )
    {
      v9 = 0x7FFFFFFFLL;
      v10 = (char *)Source;
      do
      {
        if ( !*(_WORD *)v10 )
          break;
        v10 += 2;
        --v9;
      }
      while ( v9 );
      v7 = (v10 - (_BYTE *)Source) >> 1;
    }
    v11 = v7;
    v12 = (WCHAR *)CoTaskMemAlloc(2 * v7 + 2);
    v13 = v12;
    if ( v12 )
    {
      if ( v8 )
      {
        memcpy_s(v12, v11 * 2 + 2, v8, v11 * 2);
        v13[v11] = 0;
      }
      else
      {
        *v12 = 0;
      }
      v13[v11] = 0;
      do
        v14 = v13[++v6] == 0;
      while ( !v14 );
      v15 = PathCchStripToRoot(v13, v6 + 1);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC49,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v15);
      }
      else if ( !(unsigned int)SHRestrictionLookup(
                                 1073741969LL,
                                 0LL,
                                 &unk_18055D8F0,
                                 &g_rgRestrictionItemValues,
                                 156,
                                 &g_lRestrictionsVersionNumber)
             || !PathIsUNCW((LPCWSTR)Source) && GetDriveTypeW(v13) != 4 )
      {
        v16 = (const WCHAR *)Source;
        v87 = (LPWSTR)Source;
        Buf1 = 0LL;
        memset_0(v116, 0, sizeof(v116));
        v116[0] = 16;
        Buf2 = 0LL;
        v90 = 0LL;
        if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v91) < 0 )
          goto LABEL_128;
        v17 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v91 + 32LL))(
                v91,
                Src);
        if ( v17 >= 0 )
          v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v91)(
                  v91,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (__int64 *)&v90);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
        if ( v17 < 0 )
          goto LABEL_128;
        v18 = v90;
        v83 = 0LL;
        v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, const GUID *, GUID *, __int64 *))(*v90)[3])(
                v90,
                0LL,
                &BHID_SFObject,
                &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
                &v97);
        v20 = -2147024882;
        v75 = 0x10000000LL;
        if ( v19 >= 0 )
        {
          v70 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v97 + 32LL))(v97, &v96);
          if ( v70 >= 0 )
          {
            v70 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v96)(
                    v96,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v83);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
          if ( v70 >= 0 )
            goto LABEL_77;
        }
        if ( (int)(*v18)[5]((__int64)v18, (GUID *)2147844096LL, (__int64 *)&psz) < 0 )
        {
LABEL_76:
          ItemFromObjectWorker = (**v18)((__int64)v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (__int64 *)&v83);
          if ( ItemFromObjectWorker < 0 )
          {
LABEL_85:
            ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v90)[2])(v90);
            if ( ItemFromObjectWorker >= 0 )
            {
              v14 = *v16 == 0;
              Buf1 = 0LL;
              if ( v14 )
                goto LABEL_168;
              ppbc = 0LL;
              v89 = 0LL;
              v43 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v43 )
              {
                *((_DWORD *)v43 + 2) = 1;
                *(_QWORD *)v43 = &CFileSysBindData::`vftable';
                memset_0(v43 + 40, 0, 0x250uLL);
                *((_QWORD *)v43 + 2) = 0LL;
                *(_OWORD *)(v43 + 24) = xmmword_1805C7390;
                v20 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v43)(
                        v43,
                        &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                        &v89);
                (*(void (__fastcall **)(char *))(*(_QWORD *)v43 + 16LL))(v43);
              }
              if ( v20 < 0 )
                goto LABEL_168;
              (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v89 + 24LL))(v89, v116);
              ppbc = 0LL;
              v44 = CreateBindCtx(0, &ppbc);
              if ( v44 >= 0 )
              {
                v113[0] = 16LL;
                v113[1] = 4096LL;
                v44 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v113);
                if ( v44 < 0 )
                  SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
              }
              if ( v44 >= 0 )
                ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                  ppbc,
                  L"File System Bind Data",
                  v89);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
              if ( v44 < 0 )
                goto LABEL_168;
              v45 = ppbc;
              Buf1 = 0LL;
              v47 = SHStrDupW(v16, &v87);
              if ( v47 >= 0 )
              {
                v109 = 0LL;
                v47 = STORAGE_SHGetDesktopFolderWorker(&v109, v46);
                if ( v47 >= 0 )
                {
                  v50 = 0LL;
                  v51 = 0LL;
                  v110 = 0LL;
                  if ( !v45 )
                  {
                    v72 = BindCtx_CreateWithObjectParam_5(v49, v48, &v110);
                    v50 = v110;
                    v47 = v72;
                    v45 = v110;
                    v51 = v110;
                  }
                  if ( v47 >= 0 )
                  {
                    v52 = v109;
                    phwnd = 0LL;
                    if ( v45
                      && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v45->lpVtbl->GetObjectParam)(
                           v45,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v47 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v52 + 24LL))(
                            v52,
                            phwnd,
                            v45,
                            v87,
                            0LL,
                            &Buf1,
                            0LL);
                  }
                  if ( v51 )
                    ((void (__fastcall *)(IBindCtx *))v50->lpVtbl->Release)(v50);
                }
                CoTaskMemFree(v87);
                if ( v109 )
                  (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v109 + 16LL))(v109);
              }
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              if ( v47 < 0 )
              {
LABEL_168:
                CoTaskMemFree(Buf2);
                v4 = 0LL;
                goto LABEL_129;
              }
              v54 = (unsigned __int16 *)Buf2;
              v55 = (unsigned __int16 *)Buf1;
              v110 = 0LL;
              v56 = STORAGE_SHGetDesktopFolderWorker(&v110, v53);
              v57 = v110;
              v58 = v56;
              if ( v56 >= 0 )
              {
                if ( v55 == v54 )
                {
                  v58 = 0;
                }
                else
                {
                  v59 = v55;
                  v60 = 0;
                  v61 = 0;
                  if ( v55 )
                  {
                    v61 = 2;
                    do
                    {
                      v62 = *v59;
                      if ( !*v59 )
                        break;
                      ++v60;
                      v61 += v62;
                      v59 = (unsigned __int16 *)((char *)v59 + v62);
                    }
                    while ( v59 );
                  }
                  v63 = v54;
                  v64 = 0;
                  v65 = 0;
                  if ( v54 )
                  {
                    v65 = 2;
                    do
                    {
                      v66 = *v63;
                      if ( !*v63 )
                        break;
                      ++v64;
                      v65 += v66;
                      v63 = (unsigned __int16 *)((char *)v63 + v66);
                    }
                    while ( v63 );
                  }
                  if ( v61 == v65 && v60 == v64 && !memcmp_0(v55, v54, v61) )
                  {
                    v58 = 0;
                  }
                  else
                  {
                    if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v57->lpVtbl->QueryInterface)(
                           v57,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v108) < 0 )
                      v75 = 0LL;
                    else
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
                    v67 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v57->lpVtbl->GetBindOptions)(
                            v57,
                            v75,
                            v55,
                            v54);
                    v57 = v110;
                    v58 = v67;
                  }
                }
              }
              if ( v57 )
              {
                v110 = 0LL;
                ((void (__fastcall *)(IBindCtx *))v57->lpVtbl->Release)(v57);
              }
              if ( v58 )
              {
                CoTaskMemFree(Buf2);
                v4 = Buf1;
                goto LABEL_129;
              }
              CoTaskMemFree(Buf1);
            }
LABEL_128:
            v4 = Buf2;
LABEL_129:
            v68 = v77;
            if ( v77 && *v77 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
            {
              if ( PathIsUNCW(v13) || (v14 = (GetDriveTypeW(v13) & 4) == 0, v73 = 1, !v14) )
                v73 = 0;
              *v68 = v73;
            }
            goto LABEL_131;
          }
LABEL_77:
          v40 = v83;
          Buf2 = 0LL;
          ItemFromObjectWorker = -2147467262;
          if ( !v83 )
          {
LABEL_84:
            ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->Release)(v40);
            goto LABEL_85;
          }
          Buf2 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v83->lpVtbl->QueryInterface)(
                 v83,
                 &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                 &v101) < 0 )
          {
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v40->lpVtbl->QueryInterface)(
                   v40,
                   &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                   &v102) >= 0 )
            {
              ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IDataObject *, void **))v102->lpVtbl->QueryGetData)(
                                       v102,
                                       &Buf2);
              if ( ItemFromObjectWorker >= 0 && !Buf2 )
                ItemFromObjectWorker = -2147024894;
              v42 = v102;
              goto LABEL_81;
            }
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v40->lpVtbl->QueryInterface)(
                   v40,
                   &GUID_0000010e_0000_0000_c000_000000000046,
                   &v106) < 0 )
            {
LABEL_82:
              if ( ItemFromObjectWorker < 0 )
              {
                ItemFromObjectWorker = _GetItemFromObjectWorker(v40, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v103);
                if ( ItemFromObjectWorker >= 0 )
                {
                  ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v103 + 40LL))(
                                           v103,
                                           &Buf2);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v103 + 16LL))(v103);
                }
              }
              v40 = v83;
              goto LABEL_84;
            }
            IDList = DataObj_GetIDList(
                       v106,
                       DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                       (struct _ITEMIDLIST_ABSOLUTE **)&Buf2);
            v42 = v106;
          }
          else
          {
            IDList = ((__int64 (__fastcall *)(struct IDataObject *, void **))v101->lpVtbl->QueryGetData)(v101, &Buf2);
            v42 = v101;
          }
          ItemFromObjectWorker = IDList;
LABEL_81:
          ((void (__fastcall *)(struct IDataObject *))v42->lpVtbl->Release)(v42);
          goto LABEL_82;
        }
        v21 = *v18;
        v94 = 0LL;
        pv = 0LL;
        v95 = 0LL;
        ParsingBindCtx = (*v21)((__int64)v18, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v74);
        if ( ParsingBindCtx >= 0 )
        {
          ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v74 + 32LL))(
                             v74,
                             0LL,
                             &v76,
                             &pv);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder2 **))v76)(
                               v76,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               &v95);
            if ( ParsingBindCtx < 0 )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
        }
        if ( ParsingBindCtx < 0
          || (ParsingBindCtx = GetParsingBindCtx(v95, (const struct _ITEMID_CHILD *)pv, 1, &v94),
              ((void (__fastcall *)(struct IShellFolder2 *))v95->lpVtbl->Release)(v95),
              CoTaskMemFree(pv),
              ParsingBindCtx < 0) )
        {
LABEL_75:
          CoTaskMemFree((LPVOID)psz);
          if ( ParsingBindCtx >= 0 )
            goto LABEL_77;
          goto LABEL_76;
        }
        v23 = v94;
        v24 = psz;
        ppv = 0LL;
        v25 = 0LL;
        v93 = 0LL;
        ParsingBindCtx = -2147024882;
        v26 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v26 )
        {
          ParsingBindCtx = 0;
          *(_QWORD *)v26 = &CParseAndCreateItem::`vftable';
          v25 = v26;
          v26[2] = 0;
          *((_QWORD *)v26 + 2) = 0LL;
          CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)v26);
        }
        if ( ParsingBindCtx < 0
          || (ParsingBindCtx = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64 *))v25)(
                                 v25,
                                 &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                 &v93),
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v25 + 16LL))(v25),
              ParsingBindCtx < 0) )
        {
LABEL_74:
          ((void (__fastcall *)(struct IBindCtx *))v94->lpVtbl->Release)(v94);
          v16 = v87;
          goto LABEL_75;
        }
        v27 = v93;
        v81 = v23;
        if ( v23 )
        {
          ((void (__fastcall *)(IBindCtx *))v23->lpVtbl->AddRef)(v23);
        }
        else
        {
          ParsingBindCtx = CreateBindCtx(0, &v81);
          if ( ParsingBindCtx < 0 )
          {
LABEL_46:
            if ( ParsingBindCtx >= 0 )
            {
              if ( !v23 )
                ParsingBindCtx = BindCtx_AddObjectParam(v81, L"Parse Translate Aliases", 0LL);
              if ( ParsingBindCtx >= 0 )
              {
                v28 = v81;
                pidl = 0LL;
                ParsingBindCtx = SHStrDupW(v24, &ppwsz);
                if ( ParsingBindCtx >= 0 )
                {
                  v111 = 0LL;
                  ParsingBindCtx = STORAGE_SHGetDesktopFolderWorker(&v111, v29);
                  if ( ParsingBindCtx >= 0 )
                  {
                    v32 = 0LL;
                    v33 = 0LL;
                    v109 = 0LL;
                    if ( !v28 )
                    {
                      v71 = BindCtx_CreateWithObjectParam_5(v31, v30, &v109);
                      v32 = v109;
                      ParsingBindCtx = v71;
                      v28 = (struct IBindCtx *)v109;
                      v33 = v109;
                    }
                    if ( ParsingBindCtx >= 0 )
                    {
                      v114 = 0;
                      v34 = v111;
                      v35 = *v111;
                      UIWindow = BindCtx_GetUIWindow(v28);
                      ParsingBindCtx = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(v35 + 24))(
                                         v34,
                                         UIWindow,
                                         v28,
                                         ppwsz,
                                         0LL,
                                         &pidl,
                                         0LL);
                    }
                    if ( v33 )
                      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v32 + 16LL))(v32);
                  }
                  CoTaskMemFree(ppwsz);
                  if ( v111 )
                    (*(void (__fastcall **)(__int64 *))(*v111 + 16))(v111);
                }
                if ( ParsingBindCtx >= 0 )
                {
                  v37 = 0LL;
                  ppv = 0LL;
                  v38 = -2147467262;
                  v88 = 0LL;
                  if ( v81 )
                  {
                    if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, __int64 *, _QWORD))v81->lpVtbl->GetObjectParam)(
                           v81,
                           L"ParseAndCreateItem",
                           &v99,
                           0LL) >= 0 )
                    {
                      v38 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v99)(
                              v99,
                              &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                              &v88);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
                    }
                    v37 = v88;
                  }
                  if ( v38 < 0
                    || (ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v37 + 32LL))(
                                           v37,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           &ppv),
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88),
                        ParsingBindCtx < 0) )
                  {
                    ParsingBindCtx = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                  }
                  CoTaskMemFree((LPVOID)pidl);
                }
                v20 = -2147024882;
              }
              ((void (__fastcall *)(LPBC))v81->lpVtbl->Release)(v81);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
            if ( ParsingBindCtx >= 0 )
            {
              if ( (*(unsigned int (__fastcall **)(void *, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64, char *))(*(_QWORD *)ppv + 56LL))(
                     ppv,
                     v18,
                     0x10000000LL,
                     v115) )
              {
                ParsingBindCtx = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))ppv)(
                                   ppv,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &v83);
              }
              else
              {
                ParsingBindCtx = -2147467259;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            goto LABEL_74;
          }
        }
        ParsingBindCtx = BindCtx_AddObjectParam(v81, L"ParseAndCreateItem", v27);
        if ( ParsingBindCtx < 0 )
          SafeRelease<IUpdatableItemSet>((__int64 *)&v81);
        goto LABEL_46;
      }
    }
LABEL_131:
    CoTaskMemFree(Source);
    if ( v13 )
      CoTaskMemFree(v13);
    goto LABEL_133;
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
}
