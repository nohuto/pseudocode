/*
 * XREFs of ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180038090
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800309DC (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C8B8 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800371C0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x180037250 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800372D0 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180039BA0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180039BF0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180039EF8 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x18003A460 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AB50 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AB70 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     BindCtx_AddObjectParam @ 0x18003AC38 (BindCtx_AddObjectParam.c)
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009BE5C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHCloneSpecialIDList @ 0x1801AE1C0 (SHCloneSpecialIDList.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1801FE8EC (BindCtx_CreateWithObjectParam_4.c)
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
  const WCHAR *v16; // r15
  int v17; // ebx
  __int64 (__fastcall ***v18)(__int64, GUID *, __int64 *); // r13
  __int64 (__fastcall **v19)(__int64, GUID *, __int64 *); // rax
  HRESULT ParsingBindCtx; // edi
  __int64 v21; // rcx
  IBindCtx *v22; // rbx
  const WCHAR *v23; // r12
  struct IUnknown *v24; // rsi
  struct IBindCtx *v25; // r15
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _ITEMIDLIST_RELATIVE *v28; // rbx
  struct _ITEMIDLIST_RELATIVE *v29; // r12
  __int64 *v30; // rsi
  __int64 v31; // rdi
  HWND UIWindow; // rax
  CWRLObjectWithSite *v33; // rcx
  int v34; // edi
  __int64 (__fastcall *v35)(_QWORD, GUID *, CWRLObjectWithSite **); // rax
  int v36; // eax
  void (*v37)(void); // rax
  __int64 (__fastcall *v38)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **); // rax
  HRESULT v39; // eax
  void (*v40)(void); // rax
  void (*Release)(void); // rax
  int ItemFromObjectWorker; // edi
  struct IUnknown *v43; // rbx
  int IDList; // eax
  struct IDataObject *v45; // rcx
  int v46; // edi
  CFileSysBindData *v47; // rbx
  HRESULT (__fastcall *v48)(CFileSysBindData *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v50)(CCachedSTAObject *); // rax
  __int64 (__fastcall *v51)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *); // rax
  HRESULT v52; // ebx
  void (*v53)(void); // rax
  LPBC v54; // rsi
  HRESULT v55; // edi
  __int64 v56; // rdx
  __int64 v57; // rcx
  IBindCtx *v58; // rbx
  IBindCtx *v59; // r15
  struct _ITEMIDLIST_RELATIVE *v60; // rdi
  unsigned __int16 *v61; // r15
  unsigned __int16 *v62; // rsi
  int v63; // eax
  IBindCtx *v64; // rbx
  int v65; // edi
  unsigned __int16 *v66; // rcx
  int v67; // r11d
  unsigned int v68; // r9d
  unsigned __int16 v69; // dx
  unsigned __int16 *v70; // rcx
  int v71; // r10d
  int v72; // r8d
  unsigned __int16 v73; // dx
  __int64 v74; // rdx
  int v75; // eax
  int *v76; // rbx
  int v78; // edi
  HRESULT v79; // eax
  HRESULT v80; // eax
  int v81; // eax
  __int64 v82; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v83; // [rsp+48h] [rbp-B8h] BYREF
  int *v84; // [rsp+50h] [rbp-B0h]
  void *Buf2; // [rsp+58h] [rbp-A8h] BYREF
  void *Source; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPBC v88; // [rsp+70h] [rbp-90h] BYREF
  LPBC ppbc; // [rsp+78h] [rbp-88h] BYREF
  __int64 v90; // [rsp+80h] [rbp-80h] BYREF
  CWRLObjectWithSite *v91; // [rsp+88h] [rbp-78h] BYREF
  struct IUnknown *v92; // [rsp+90h] [rbp-70h] BYREF
  LPVOID Buf1; // [rsp+98h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  CCachedSTAObject *v95; // [rsp+A8h] [rbp-58h] BYREF
  struct IBindCtx *v96; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall ***v97)(__int64, GUID *, __int64 *); // [rsp+B8h] [rbp-48h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellFolder2 *v99; // [rsp+C8h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+D0h] [rbp-30h] BYREF
  HWND phwnd; // [rsp+D8h] [rbp-28h] BYREF
  LPWSTR v102; // [rsp+E0h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v104; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v105; // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall ***v106)(_QWORD, GUID *, CWRLObjectWithSite **); // [rsp+100h] [rbp+0h] BYREF
  struct IUnknown *v107; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR psz; // [rsp+110h] [rbp+10h] BYREF
  struct IDataObject *v109; // [rsp+118h] [rbp+18h] BYREF
  struct IDataObject *v110; // [rsp+120h] [rbp+20h] BYREF
  struct IDataObject *v111; // [rsp+128h] [rbp+28h] BYREF
  void *v112; // [rsp+130h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+138h] [rbp+38h] BYREF
  int v114[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v115; // [rsp+148h] [rbp+48h] BYREF
  IBindCtx *v116; // [rsp+150h] [rbp+50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v117; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v118; // [rsp+160h] [rbp+60h] BYREF
  int v119; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v120[2]; // [rsp+170h] [rbp+70h] BYREF
  int v121; // [rsp+180h] [rbp+80h]
  char v122[12]; // [rsp+184h] [rbp+84h] BYREF
  struct _WIN32_FIND_DATAW v123; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+328h]

  v84 = a2;
  v117 = 0LL;
  v4 = 0LL;
  if ( Src )
  {
    if ( a3 )
    {
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v90);
    }
    else
    {
      v90 = 0LL;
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
                 &v90);
        (*(void (__fastcall **)(void *))(*(_QWORD *)Source + 16LL))(Source);
      }
    }
    if ( v5 < 0 )
      return (struct _ITEMIDLIST_ABSOLUTE *)v4;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v90 + 24LL))(
           v90,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           v114) >= 0 )
    {
      SHILClone(Src, &v117);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v114 + 16LL))(*(_QWORD *)v114);
      v4 = v117;
LABEL_145:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
      return (struct _ITEMIDLIST_ABSOLUTE *)v4;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v90 + 48LL))(v90, 1077936128LL, &v119) < 0
      || v119 != 0x40000000
      || (*(int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v90 + 40LL))(v90, 2147844096LL, &Source) < 0 )
    {
      goto LABEL_145;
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
          (void *)0xC48,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v15);
      }
      else if ( !(unsigned int)SHRestrictionLookup(
                                 1073741969LL,
                                 0LL,
                                 &unk_1804E6140,
                                 &g_rgRestrictionItemValues,
                                 156,
                                 &g_lRestrictionsVersionNumber)
             || !PathIsUNCW((LPCWSTR)Source) && GetDriveTypeW(v13) != 4 )
      {
        v16 = (const WCHAR *)Source;
        v116 = (IBindCtx *)Source;
        Buf1 = 0LL;
        memset_0(&v123, 0, sizeof(v123));
        v123.dwFileAttributes = 16;
        Buf2 = 0LL;
        v97 = 0LL;
        if ( (int)CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v98) < 0 )
          goto LABEL_141;
        v17 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v98 + 32LL))(
                v98,
                Src);
        if ( v17 >= 0 )
          v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v98)(
                  v98,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (__int64 *)&v97);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
        if ( v17 < 0 )
          goto LABEL_141;
        v18 = v97;
        v92 = 0LL;
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, const GUID *, GUID *, __int64 *))(*v97)[3])(
               v97,
               0LL,
               &BHID_SFObject,
               &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
               &v105) >= 0 )
        {
          v78 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v105 + 32LL))(v105, &v104);
          if ( v78 >= 0 )
          {
            v78 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v104)(
                    v104,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &v92);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
          if ( v78 >= 0 )
            goto LABEL_83;
        }
        if ( (int)(*v18)[5]((__int64)v18, (GUID *)2147844096LL, (__int64 *)&psz) < 0 )
        {
LABEL_82:
          ItemFromObjectWorker = (**v18)((__int64)v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (__int64 *)&v92);
          if ( ItemFromObjectWorker < 0 )
          {
LABEL_91:
            ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v97)[2])(v97);
            if ( ItemFromObjectWorker >= 0 )
            {
              v14 = *v16 == 0;
              Buf1 = 0LL;
              if ( v14 )
                goto LABEL_193;
              ppbc = 0LL;
              v95 = 0LL;
              v46 = -2147024882;
              v47 = (CFileSysBindData *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v47 )
              {
                *((_DWORD *)v47 + 2) = 1;
                *(_QWORD *)v47 = &CFileSysBindData::`vftable';
                memset_0((char *)v47 + 40, 0, 0x250uLL);
                *((_QWORD *)v47 + 2) = 0LL;
                *(_OWORD *)((char *)v47 + 24) = xmmword_18054DC60;
                v48 = **(HRESULT (__fastcall ***)(CFileSysBindData *, const struct _GUID *, void **))v47;
                if ( v48 == CFileSysBindData::QueryInterface )
                  Interface = CFileSysBindData::QueryInterface(
                                v47,
                                &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                                (void **)&v95);
                else
                  Interface = v48(v47, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v95);
                v46 = Interface;
                v50 = *(__int64 (__fastcall **)(CCachedSTAObject *))(*(_QWORD *)v47 + 16LL);
                if ( v50 == CCachedSTAObject::Release )
                  CCachedSTAObject::Release(v47);
                else
                  v50(v47);
              }
              if ( v46 < 0 )
                goto LABEL_193;
              v51 = *(__int64 (__fastcall **)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v95 + 24LL);
              if ( v51 == CFileSysBindData::SetFindData )
                CFileSysBindData::SetFindData(v95, &v123);
              else
                v51(v95, &v123);
              ppbc = 0LL;
              v52 = CreateBindCtx(0, &ppbc);
              if ( v52 >= 0 )
              {
                v120[0] = 16LL;
                v120[1] = 4096LL;
                v52 = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v120);
                if ( v52 < 0 )
                  SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
              }
              if ( v52 >= 0 )
                ((void (__fastcall *)(LPBC, const unsigned __int16 *, CCachedSTAObject *))ppbc->lpVtbl->RegisterObjectParam)(
                  ppbc,
                  L"File System Bind Data",
                  v95);
              v53 = *(void (**)(void))(*(_QWORD *)v95 + 16LL);
              if ( (char *)v53 == (char *)CCachedSTAObject::Release )
                CCachedSTAObject::Release(v95);
              else
                v53();
              if ( v52 < 0 )
                goto LABEL_193;
              v54 = ppbc;
              Buf1 = 0LL;
              v55 = SHStrDupW(v16, &v102);
              if ( v55 >= 0 )
              {
                v117 = 0LL;
                v55 = STORAGE_SHGetDesktopFolderWorker(&v117);
                if ( v55 >= 0 )
                {
                  v58 = 0LL;
                  v59 = 0LL;
                  v116 = 0LL;
                  if ( !v54 )
                  {
                    v80 = BindCtx_CreateWithObjectParam_4(v57, v56, &v116);
                    v58 = v116;
                    v55 = v80;
                    v54 = v116;
                    v59 = v116;
                  }
                  if ( v55 >= 0 )
                  {
                    v60 = v117;
                    phwnd = 0LL;
                    if ( v54
                      && ((int (__fastcall *)(LPBC, const wchar_t *, IUnknown **))v54->lpVtbl->GetObjectParam)(
                           v54,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v55 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, HWND, LPBC, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v60 + 24LL))(
                            v60,
                            phwnd,
                            v54,
                            v102,
                            0LL,
                            &Buf1,
                            0LL);
                  }
                  if ( v59 )
                    ((void (__fastcall *)(IBindCtx *))v58->lpVtbl->Release)(v58);
                }
                CoTaskMemFree(v102);
                if ( v117 )
                  (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v117 + 16LL))(v117);
              }
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
              if ( v55 < 0 )
              {
LABEL_193:
                CoTaskMemFree(Buf2);
                v4 = 0LL;
                goto LABEL_142;
              }
              v61 = (unsigned __int16 *)Buf2;
              v62 = (unsigned __int16 *)Buf1;
              v116 = 0LL;
              v63 = STORAGE_SHGetDesktopFolderWorker(&v116);
              v64 = v116;
              v65 = v63;
              if ( v63 >= 0 )
              {
                if ( v62 == v61 )
                {
                  v65 = 0;
                }
                else
                {
                  v66 = v62;
                  v67 = 0;
                  v68 = 0;
                  if ( v62 )
                  {
                    v68 = 2;
                    do
                    {
                      v69 = *v66;
                      if ( !*v66 )
                        break;
                      ++v67;
                      v68 += v69;
                      v66 = (unsigned __int16 *)((char *)v66 + v69);
                    }
                    while ( v66 );
                  }
                  v70 = v61;
                  v71 = 0;
                  v72 = 0;
                  if ( v61 )
                  {
                    v72 = 2;
                    do
                    {
                      v73 = *v70;
                      if ( !*v70 )
                        break;
                      ++v71;
                      v72 += v73;
                      v70 = (unsigned __int16 *)((char *)v70 + v73);
                    }
                    while ( v70 );
                  }
                  if ( v68 == v72 && v67 == v71 && !memcmp_0(v62, v61, v68) )
                  {
                    v65 = 0;
                  }
                  else
                  {
                    if ( ((__int64 (__fastcall *)(IBindCtx *, GUID *, __int64 *))v64->lpVtbl->QueryInterface)(
                           v64,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v115) < 0 )
                    {
                      v74 = 0LL;
                    }
                    else
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
                      v74 = 0x10000000LL;
                    }
                    v75 = ((__int64 (__fastcall *)(IBindCtx *, __int64, unsigned __int16 *, unsigned __int16 *))v64->lpVtbl->GetBindOptions)(
                            v64,
                            v74,
                            v62,
                            v61);
                    v64 = v116;
                    v65 = v75;
                  }
                }
              }
              if ( v64 )
              {
                v116 = 0LL;
                ((void (__fastcall *)(IBindCtx *))v64->lpVtbl->Release)(v64);
              }
              if ( v65 )
              {
                CoTaskMemFree(Buf2);
                v4 = Buf1;
                goto LABEL_142;
              }
              CoTaskMemFree(Buf1);
            }
LABEL_141:
            v4 = Buf2;
LABEL_142:
            v76 = v84;
            if ( v84 && *v84 && SHRestricted(REST_NOREMOTERECURSIVEEVENTS) )
            {
              if ( PathIsUNCW(v13) || (v14 = (GetDriveTypeW(v13) & 4) == 0, v81 = 1, !v14) )
                v81 = 0;
              *v76 = v81;
            }
            goto LABEL_143;
          }
LABEL_83:
          v43 = v92;
          Buf2 = 0LL;
          ItemFromObjectWorker = -2147467262;
          if ( !v92 )
          {
LABEL_90:
            ((void (__fastcall *)(struct IUnknown *))v43->lpVtbl->Release)(v43);
            goto LABEL_91;
          }
          Buf2 = 0LL;
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v92->lpVtbl->QueryInterface)(
                 v92,
                 &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                 &v109) < 0 )
          {
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v43->lpVtbl->QueryInterface)(
                   v43,
                   &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                   &v110) >= 0 )
            {
              ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IDataObject *, void **))v110->lpVtbl->QueryGetData)(
                                       v110,
                                       &Buf2);
              if ( ItemFromObjectWorker >= 0 && !Buf2 )
                ItemFromObjectWorker = -2147024894;
              v45 = v110;
              goto LABEL_87;
            }
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v43->lpVtbl->QueryInterface)(
                   v43,
                   &GUID_0000010e_0000_0000_c000_000000000046,
                   &v111) < 0 )
            {
LABEL_88:
              if ( ItemFromObjectWorker < 0 )
              {
                ItemFromObjectWorker = _GetItemFromObjectWorker(v43, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v112);
                if ( ItemFromObjectWorker >= 0 )
                {
                  ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v112 + 40LL))(
                                           v112,
                                           &Buf2);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v112 + 16LL))(v112);
                }
              }
              v43 = v92;
              goto LABEL_90;
            }
            IDList = DataObj_GetIDList(v111, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&Buf2);
            v45 = v111;
          }
          else
          {
            IDList = ((__int64 (__fastcall *)(struct IDataObject *, void **))v109->lpVtbl->QueryGetData)(v109, &Buf2);
            v45 = v109;
          }
          ItemFromObjectWorker = IDList;
LABEL_87:
          ((void (__fastcall *)(struct IDataObject *))v45->lpVtbl->Release)(v45);
          goto LABEL_88;
        }
        v19 = *v18;
        v96 = 0LL;
        pv = 0LL;
        v99 = 0LL;
        ParsingBindCtx = (*v19)((__int64)v18, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v82);
        if ( ParsingBindCtx >= 0 )
        {
          ParsingBindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v82 + 32LL))(
                             v82,
                             0LL,
                             &v83,
                             &pv);
          if ( ParsingBindCtx >= 0 )
          {
            ParsingBindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellFolder2 **))v83)(
                               v83,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               &v99);
            if ( ParsingBindCtx < 0 )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
        }
        if ( ParsingBindCtx < 0
          || (ParsingBindCtx = GetParsingBindCtx(v99, (const struct _ITEMID_CHILD *)pv, 1, &v96),
              ((void (__fastcall *)(struct IShellFolder2 *))v99->lpVtbl->Release)(v99),
              CoTaskMemFree(pv),
              ParsingBindCtx < 0) )
        {
LABEL_81:
          CoTaskMemFree((LPVOID)psz);
          if ( ParsingBindCtx >= 0 )
            goto LABEL_83;
          goto LABEL_82;
        }
        v22 = v96;
        v23 = psz;
        ppv = 0LL;
        ParsingBindCtx = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::CreateInstance(
                           v21,
                           &v107);
        if ( ParsingBindCtx < 0 )
        {
LABEL_76:
          if ( ParsingBindCtx >= 0 )
          {
            if ( (*(unsigned int (__fastcall **)(void *, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64, char *))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   v18,
                   0x10000000LL,
                   v122) )
            {
              ParsingBindCtx = (**(__int64 (__fastcall ***)(void *, GUID *, struct IUnknown **))ppv)(
                                 ppv,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v92);
            }
            else
            {
              ParsingBindCtx = -2147467259;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ((void (__fastcall *)(struct IBindCtx *))v96->lpVtbl->Release)(v96);
          goto LABEL_81;
        }
        v24 = v107;
        v88 = v22;
        if ( v22 )
        {
          ((void (__fastcall *)(IBindCtx *))v22->lpVtbl->AddRef)(v22);
        }
        else
        {
          ParsingBindCtx = CreateBindCtx(0, &v88);
          if ( ParsingBindCtx < 0 )
          {
LABEL_43:
            if ( ParsingBindCtx >= 0 )
            {
              if ( !v22 )
                ParsingBindCtx = BindCtx_AddObjectParam((CThreadBindCtx *)v88, L"Parse Translate Aliases", 0LL);
              if ( ParsingBindCtx >= 0 )
              {
                v25 = v88;
                pidl = 0LL;
                ParsingBindCtx = SHStrDupW(v23, &ppwsz);
                if ( ParsingBindCtx >= 0 )
                {
                  v118 = 0LL;
                  ParsingBindCtx = STORAGE_SHGetDesktopFolderWorker(&v118);
                  if ( ParsingBindCtx >= 0 )
                  {
                    v28 = 0LL;
                    v29 = 0LL;
                    v117 = 0LL;
                    if ( !v25 )
                    {
                      v79 = BindCtx_CreateWithObjectParam_4(v27, v26, &v117);
                      v28 = v117;
                      ParsingBindCtx = v79;
                      v25 = (struct IBindCtx *)v117;
                      v29 = v117;
                    }
                    if ( ParsingBindCtx >= 0 )
                    {
                      v121 = 0;
                      v30 = v118;
                      v31 = *v118;
                      UIWindow = BindCtx_GetUIWindow(v25);
                      ParsingBindCtx = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))(v31 + 24))(
                                         v30,
                                         UIWindow,
                                         v25,
                                         ppwsz,
                                         0LL,
                                         &pidl,
                                         0LL);
                    }
                    if ( v29 )
                      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v28 + 16LL))(v28);
                  }
                  CoTaskMemFree(ppwsz);
                  if ( v118 )
                    (*(void (__fastcall **)(__int64 *))(*v118 + 16))(v118);
                }
                if ( ParsingBindCtx >= 0 )
                {
                  v33 = 0LL;
                  ppv = 0LL;
                  v34 = -2147467262;
                  v91 = 0LL;
                  if ( v88 )
                  {
                    if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, _QWORD))v88->lpVtbl->GetObjectParam)(
                           v88,
                           L"ParseAndCreateItem",
                           &v106) < 0 )
                    {
                      v33 = v91;
                    }
                    else
                    {
                      v35 = **v106;
                      if ( (char *)v35 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                        v36 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                                v106,
                                &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                                &v91);
                      else
                        v36 = v35(v106, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v91);
                      v34 = v36;
                      v37 = (void (*)(void))(*v106)[2];
                      if ( (char *)v37 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                        CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release();
                      else
                        v37();
                      v33 = v91;
                    }
                  }
                  if ( v34 < 0 )
                    goto LABEL_173;
                  v38 = *(__int64 (__fastcall **)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **))(*(_QWORD *)v33 + 32LL);
                  v39 = v38 == CWRLObjectWithSite::GetSite
                      ? CWRLObjectWithSite::GetSite(v33, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv)
                      : v38(v33, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                  ParsingBindCtx = v39;
                  v40 = *(void (**)(void))(*(_QWORD *)v91 + 16LL);
                  if ( (char *)v40 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                    CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release();
                  else
                    v40();
                  if ( ParsingBindCtx < 0 )
LABEL_173:
                    ParsingBindCtx = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
                  CoTaskMemFree((LPVOID)pidl);
                }
                v16 = (const WCHAR *)v116;
              }
              ((void (__fastcall *)(LPBC))v88->lpVtbl->Release)(v88);
            }
            Release = (void (*)(void))v107->lpVtbl->Release;
            if ( (char *)Release == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
              CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release();
            else
              Release();
            goto LABEL_76;
          }
        }
        ParsingBindCtx = BindCtx_AddObjectParam((CThreadBindCtx *)v88, L"ParseAndCreateItem", v24);
        if ( ParsingBindCtx < 0 )
          SafeRelease<IBindCtx>((CThreadBindCtx **)&v88);
        goto LABEL_43;
      }
    }
LABEL_143:
    CoTaskMemFree(Source);
    if ( v13 )
      CoTaskMemFree(v13);
    goto LABEL_145;
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 16, 0);
}
