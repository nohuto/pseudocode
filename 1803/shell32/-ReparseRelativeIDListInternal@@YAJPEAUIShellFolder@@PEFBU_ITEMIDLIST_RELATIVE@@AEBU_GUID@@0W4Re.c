/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x1800357E0
 * Callers:
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     SHILAliasTranslate @ 0x180033AE0 (SHILAliasTranslate.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1803A9254 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EA218 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803F2C70 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180456B94 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800371C0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x180037250 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800372D0 (-QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A7728 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BD254 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_3 @ 0x1801637C0 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_SetMode @ 0x1801639C4 (BindCtx_SetMode.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x180207C18 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 */

__int64 __fastcall ReparseRelativeIDListInternal(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        char a5,
        IUnknown *a6,
        LPVOID *a7)
{
  unsigned __int16 *v7; // r15
  const ITEMIDLIST *i; // r14
  __int64 result; // rax
  HRESULT BindCtx; // edi
  char v12; // r12
  unsigned __int16 v13; // ax
  size_t v14; // rbx
  ITEMIDLIST *v15; // r13
  unsigned int v16; // eax
  size_t v17; // rdi
  IShellFolder *v18; // rsi
  _WORD *v19; // rax
  USHORT cb; // ax
  const ITEMIDLIST *v21; // rcx
  IUnknown *v22; // rbx
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rcx
  __int64 v24; // rdx
  HRESULT v25; // eax
  IUnknown *v26; // rsi
  char *v27; // rax
  _DWORD *v28; // rbx
  _WORD *v29; // rax
  _WORD *v30; // rax
  void *v31; // r12
  void *v32; // r15
  unsigned __int16 *v33; // rdx
  int v34; // r8d
  unsigned __int16 v35; // ax
  __int64 v36; // r14
  unsigned __int16 *v37; // rdx
  unsigned int v38; // edi
  unsigned __int16 v39; // cx
  char *v40; // rax
  char *v41; // rsi
  IUnknown *v42; // rcx
  __int64 v43; // rax
  char *v44; // rax
  CFileSysBindData *v45; // rbx
  __int64 (__fastcall *v46)(CFileSysBindData *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *v48)(CCachedSTAObject *__hidden); // rax
  __int64 (__fastcall *v49)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // rax
  void (*v50)(void); // rax
  void *v51; // r12
  void *v52; // r15
  unsigned __int16 *v53; // rdx
  int v54; // r8d
  unsigned __int16 v55; // cx
  __int64 v56; // r14
  unsigned __int16 *v57; // rdx
  unsigned int v58; // edi
  unsigned __int16 v59; // cx
  char *v60; // rax
  char *v61; // rsi
  DWORD v62; // ebx
  HRESULT v63; // eax
  int PropertyBagBind; // eax
  unsigned __int16 *v65; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPBC ppbc[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  CCachedSTAObject *v70; // [rsp+78h] [rbp-88h] BYREF
  __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  IUnknown *v72; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *ppunk; // [rsp+90h] [rbp-70h] BYREF
  __int64 v74; // [rsp+98h] [rbp-68h] BYREF
  LPWSTR ppsz; // [rsp+A0h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-48h] BYREF
  IUnknown *v79; // [rsp+C0h] [rbp-40h]
  IUnknown *v80; // [rsp+C8h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  int v82; // [rsp+D8h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v84[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v85[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v86; // [rsp+110h] [rbp+10h]
  GUID v87; // [rsp+118h] [rbp+18h]
  PROPVARIANT pvar; // [rsp+128h] [rbp+28h] BYREF
  STRRET pstr; // [rsp+140h] [rbp+40h] BYREF
  struct _WIN32_FIND_DATAW v90; // [rsp+250h] [rbp+150h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4A0h] [rbp+3A0h] BYREF

  v7 = a2;
  v65 = a2;
  i = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v72);
  if ( (int)result < 0 )
    return result;
  BindCtx = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( BindCtx < 0 )
    goto LABEL_84;
  v12 = a5;
  v87 = GUID_NULL;
  while ( v7 )
  {
    v13 = *v7;
    if ( !*v7 )
      break;
    if ( BindCtx < 0 )
      goto LABEL_82;
    v14 = v13;
    v15 = 0LL;
    v16 = v13 + 2;
    if ( v16 >= (unsigned int)v14 )
    {
      v15 = (ITEMIDLIST *)CoTaskMemAlloc(v16);
      if ( v15 )
      {
        v17 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v17 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v15, 0, v17);
        memcpy_0(v15, v7, v14);
        *(USHORT *)((char *)&v15->mkid.cb + v14) = 0;
      }
    }
    if ( v15 )
    {
      v18 = (IShellFolder *)v72;
      ppsz = 0LL;
      ppv = 0LL;
      if ( v72 )
      {
        if ( !v15->mkid.cb || (v19 = (USHORT *)((char *)&v15->mkid.cb + v15->mkid.cb)) == 0LL || !*v19 )
        {
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v72->lpVtbl->QueryInterface)(
                      v72,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &ppv);
          goto LABEL_18;
        }
      }
      BindCtx = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)v15, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( BindCtx >= 0 )
      {
        BindCtx = SHBindToObject(v18, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv);
        CoTaskMemFree((LPVOID)pidl);
LABEL_18:
        if ( BindCtx >= 0 )
        {
          cb = v15->mkid.cb;
          v21 = v15;
          for ( i = v15; v21->mkid.cb; cb = v21->mkid.cb )
          {
            i = v21;
            v21 = (const ITEMIDLIST *)((char *)v21 + cb);
          }
          goto LABEL_21;
        }
LABEL_171:
        i = 0LL;
LABEL_71:
        CoTaskMemFree(v15);
        goto LABEL_72;
      }
LABEL_21:
      if ( BindCtx < 0 )
        goto LABEL_171;
      BindCtx = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, STRRET *))ppv->lpVtbl[3].Release)(
                  ppv,
                  i,
                  32769LL,
                  &pstr);
      if ( BindCtx >= 0 )
        BindCtx = StrRetToStrW(&pstr, i, &ppsz);
      ((void (__fastcall *)(IUnknown *))ppv->lpVtbl->Release)(ppv);
      if ( BindCtx < 0 )
        goto LABEL_171;
      ppv = a6;
      if ( a6 )
      {
        ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
        v26 = ppv;
        if ( ppv )
        {
          i = 0LL;
          goto LABEL_36;
        }
      }
      v22 = v72;
      i = 0LL;
      ppbc[0] = 0LL;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v72->lpVtbl[5].Release)(
             v72,
             v15,
             &PKEY_ParsingBindContext,
             &pvarg) < 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v22->lpVtbl[5].Release)(
               v22,
               v15,
               &PKEY_FindData,
               &pvarg) >= 0 )
        {
          BindCtx = VariantToBuffer(&pvarg, &pv, 0x250u);
          if ( BindCtx >= 0 )
            BindCtx = _CreateFileSysBindCtx(0LL, &pv, ppbc);
          goto LABEL_30;
        }
        ppbc[0] = 0LL;
        v71 = 0LL;
        BindCtx = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v74);
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, ITEMIDLIST *))(*(_QWORD *)v74 + 24LL))(
                      v74,
                      0LL,
                      v22,
                      v15);
          if ( BindCtx >= 0 )
            BindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v74)(
                        v74,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v71);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
        }
        if ( BindCtx >= 0 )
        {
          BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v71 + 48LL))(
                      v71,
                      1614807040LL,
                      &v82);
          if ( BindCtx >= 0 )
          {
            v62 = (v82 & 0x40000) != 0;
            if ( (v82 & 0x80000) != 0 )
              v62 |= 2u;
            if ( (v82 & 0x60000000) == 0x60000000 && (v82 & 0x400000) == 0 )
              v62 |= 0x10u;
            if ( (v82 & 0x4000000) != 0 )
              v62 |= 0x800u;
            if ( (v82 & 0x2000) != 0 )
              v62 |= 0x4000u;
            if ( !v62 )
              v62 = 128;
            memset_0(&v90, 0, sizeof(v90));
            v90.dwFileAttributes = v62;
            ppbc[0] = 0LL;
            v70 = 0LL;
            BindCtx = -2147024882;
            v44 = (char *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
            v45 = (CFileSysBindData *)v44;
            if ( v44 )
            {
              *(_QWORD *)v44 = &CFileSysBindData::`vftable';
              *((_DWORD *)v44 + 2) = 1;
              memset_0(v44 + 40, 0, 0x250uLL);
              *((_QWORD *)v45 + 2) = 0LL;
              *(_OWORD *)((char *)v45 + 24) = xmmword_18054DC60;
              v46 = **(__int64 (__fastcall ***)(CFileSysBindData *__hidden, const struct _GUID *, void **))v45;
              if ( v46 == CFileSysBindData::QueryInterface )
                Interface = CFileSysBindData::QueryInterface(
                              v45,
                              &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                              (void **)&v70);
              else
                Interface = v46(v45, &GUID_01e18d10_4d8b_11d2_855d_006008059367, (void **)&v70);
              BindCtx = Interface;
              v48 = *(unsigned int (__fastcall **)(CCachedSTAObject *__hidden))(*(_QWORD *)v45 + 16LL);
              if ( v48 == CCachedSTAObject::Release )
                CCachedSTAObject::Release(v45);
              else
                v48(v45);
            }
            if ( BindCtx >= 0 )
            {
              v49 = *(__int64 (__fastcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v70 + 24LL);
              if ( v49 == CFileSysBindData::SetFindData )
                CFileSysBindData::SetFindData(v70, &v90);
              else
                v49(v70, &v90);
              ppbc[0] = 0LL;
              BindCtx = CreateBindCtx(0, ppbc);
              if ( BindCtx >= 0 )
              {
                v84[0] = 16LL;
                v84[1] = 4096LL;
                BindCtx = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v84);
                if ( BindCtx < 0 )
                  SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
              }
              if ( BindCtx >= 0 )
                ((void (__fastcall *)(LPBC, const unsigned __int16 *, CCachedSTAObject *))ppbc[0]->lpVtbl->RegisterObjectParam)(
                  ppbc[0],
                  L"File System Bind Data",
                  v70);
              v50 = *(void (**)(void))(*(_QWORD *)v70 + 16LL);
              if ( (char *)v50 == (char *)CCachedSTAObject::Release )
                CCachedSTAObject::Release(v70);
              else
                v50();
              if ( BindCtx >= 0 )
              {
                v85[0] = 16;
                v85[1] = 0;
                v86 = 4096LL;
                BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v85);
                if ( BindCtx < 0 )
                  goto LABEL_164;
                BindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v71)(
                            v71,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            &v78);
                if ( BindCtx >= 0 )
                {
                  BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v78 + 64LL))(
                              v78,
                              4LL,
                              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v77);
                  if ( BindCtx >= 0 )
                  {
                    pvar.vt = 11;
                    pvar.iVal = -1;
                    BindCtx = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v77 + 48LL))(
                                v77,
                                &PKEY_IsSimpleItem,
                                &pvar);
                    PropVariantClear(&pvar);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
                }
                if ( BindCtx < 0
                  || (BindCtx = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                                  ppbc[0],
                                  L"ParseOriginalItem",
                                  v71),
                      BindCtx < 0) )
                {
LABEL_164:
                  ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
                  ppbc[0] = 0LL;
                }
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
          goto LABEL_31;
        }
      }
      else
      {
        ppbc[0] = 0LL;
        BindCtx = -2147467262;
        if ( pvarg.vt == 13 )
        {
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
          if ( pvarg.llVal )
            goto LABEL_29;
        }
        else if ( pvarg.vt == 9 )
        {
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
          if ( pvarg.llVal )
LABEL_29:
            BindCtx = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, ppbc);
        }
LABEL_30:
        VariantClear(&pvarg);
LABEL_31:
        if ( BindCtx >= 0 )
        {
          if ( (v12 & 1) != 0 )
            v25 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc[0]->lpVtbl->QueryInterface)(
                    ppbc[0],
                    &GUID_0000000e_0000_0000_c000_000000000046,
                    &ppv);
          else
            v25 = BindCtx_SetMode(ppbc[0], v24, &ppv);
          BindCtx = v25;
          ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
        }
      }
      v26 = ppv;
LABEL_36:
      if ( BindCtx >= 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          v63 = BindCtx_AddObjectParam_3(v26, L"ParseUseSourceItemAsDelegateItem");
          v26 = ppv;
          BindCtx = v63;
        }
        if ( BindCtx >= 0 )
        {
          v27 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
          v28 = v27;
          if ( v27 )
          {
            *((_QWORD *)v27 + 4) = 0LL;
            *(_QWORD *)v27 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            *((_QWORD *)v27 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_QWORD *)v27 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v27 + 6) = 1;
            *((_DWORD *)v27 + 14) = 0;
            *(GUID *)(v27 + 40) = GUID_NULL;
            ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v26->lpVtbl[3].QueryInterface)(
              v26,
              L"ValidateRegItems",
              v27);
            if ( (int)--v28[6] <= 0 )
              CZeroInitNew::operator delete(v28);
          }
          if ( !*v7 || (v29 = (unsigned __int16 *)((char *)v7 + *v7)) == 0LL || !*v29 )
          {
            v43 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v87.Data1;
            if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v87.Data1 )
              v43 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v87.Data4;
            if ( v43 )
            {
              *(GUID *)ppbc = GUID_NULL;
              PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)ppv);
              if ( PropertyBagBind >= 0 )
              {
                IUnknown_Set(&ppv, v79);
                ((void (__fastcall *)(IUnknown *))v79->lpVtbl->Release)(v79);
              }
            }
          }
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))ppunk->lpVtbl[1].QueryInterface)(
                      ppunk,
                      0LL,
                      ppv,
                      ppsz,
                      0LL,
                      &Src,
                      0LL);
          if ( BindCtx >= 0 )
          {
            if ( !*v7 || (v30 = (unsigned __int16 *)((char *)v7 + *v7)) == 0LL || !*v30 )
            {
              v51 = Src;
              v52 = *a7;
              if ( Src && v52 )
              {
                v53 = (unsigned __int16 *)*a7;
                v54 = 2;
                do
                {
                  v55 = *v53;
                  if ( !*v53 )
                    break;
                  v54 += v55;
                  v53 = (unsigned __int16 *)((char *)v53 + v55);
                }
                while ( v53 );
                v56 = (unsigned int)(v54 - 2);
                v57 = (unsigned __int16 *)Src;
                v58 = 2;
                do
                {
                  v59 = *v57;
                  if ( !*v57 )
                    break;
                  v58 += v59;
                  v57 = (unsigned __int16 *)((char *)v57 + v59);
                }
                while ( v57 );
                v60 = (char *)CoTaskMemAlloc(v58 + (unsigned int)v56);
                v61 = v60;
                if ( v60 )
                {
                  memset_0(v60, 0, v58 + (unsigned int)v56);
                  memcpy_0(v61, v52, (unsigned int)v56);
                  memcpy_0(&v61[v56], v51, v58);
                }
                BindCtx = -2147024882;
                i = 0LL;
                if ( v61 )
                  BindCtx = 0;
                *a7 = v61;
                CoTaskMemFree(v52);
                CoTaskMemFree(v51);
              }
              else
              {
                BindCtx = 0;
                if ( !v52 )
                {
                  if ( Src )
                  {
                    *a7 = Src;
                    Src = 0LL;
                    goto LABEL_67;
                  }
                  BindCtx = -2147024809;
                }
              }
              Src = 0LL;
              goto LABEL_67;
            }
            BindCtx = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, GUID *, IUnknown **))ppunk->lpVtbl[1].Release)(
                        ppunk,
                        Src,
                        0LL,
                        &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                        &punk);
            if ( BindCtx >= 0 )
            {
              IUnknown_Set(&ppunk, punk);
              v31 = Src;
              v32 = *a7;
              if ( Src )
              {
                if ( v32 )
                {
                  v33 = (unsigned __int16 *)*a7;
                  v34 = 2;
                  do
                  {
                    v35 = *v33;
                    if ( !*v33 )
                      break;
                    v34 += v35;
                    v33 = (unsigned __int16 *)((char *)v33 + v35);
                  }
                  while ( v33 );
                  v36 = (unsigned int)(v34 - 2);
                  v37 = (unsigned __int16 *)Src;
                  v38 = 2;
                  do
                  {
                    v39 = *v37;
                    if ( !*v37 )
                      break;
                    v38 += v39;
                    v37 = (unsigned __int16 *)((char *)v37 + v39);
                  }
                  while ( v37 );
                  v40 = (char *)CoTaskMemAlloc(v38 + (unsigned int)v36);
                  v41 = v40;
                  if ( v40 )
                  {
                    memset_0(v40, 0, v38 + (unsigned int)v36);
                    memcpy_0(v41, v32, (unsigned int)v36);
                    memcpy_0(&v41[v36], v31, v38);
                  }
                  BindCtx = -2147024882;
                  i = 0LL;
                  if ( v41 )
                    BindCtx = 0;
                  *a7 = v41;
                  CoTaskMemFree(v32);
                  CoTaskMemFree(v31);
LABEL_63:
                  Src = 0LL;
                  if ( BindCtx >= 0 )
                    goto LABEL_64;
                  goto LABEL_66;
                }
              }
              else if ( v32 )
              {
                Src = 0LL;
                goto LABEL_64;
              }
              if ( !Src )
              {
                BindCtx = -2147024809;
                goto LABEL_63;
              }
              *a7 = Src;
              Src = 0LL;
LABEL_64:
              BindCtx = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, IUnknown **))v72->lpVtbl[1].Release)(
                          v72,
                          v15,
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v80);
              if ( BindCtx >= 0 )
              {
                IUnknown_Set(&v72, v80);
                ((void (__fastcall *)(IUnknown *))v80->lpVtbl->Release)(v80);
              }
LABEL_66:
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_67:
              v12 = a5;
              v7 = v65;
            }
            CoTaskMemFree(Src);
          }
        }
      }
      CoTaskMemFree(ppsz);
      v42 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        ((void (__fastcall *)(IUnknown *))v42->lpVtbl->Release)(v42);
      }
      goto LABEL_71;
    }
    BindCtx = -2147024882;
LABEL_72:
    v7 = (unsigned __int16 *)((char *)v7 + *v7);
    v65 = v7;
  }
  if ( BindCtx < 0 )
  {
LABEL_82:
    CoTaskMemFree(*a7);
    *a7 = 0LL;
    goto LABEL_83;
  }
  if ( !*a7 )
    BindCtx = -2147467259;
LABEL_83:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_84:
  ((void (__fastcall *)(IUnknown *))v72->lpVtbl->Release)(v72);
  return (unsigned int)BindCtx;
}
