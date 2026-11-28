/*
 * XREFs of ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180057D70
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180056300 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     SHILAliasTranslate @ 0x1800571C0 (SHILAliasTranslate.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180058950 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x1804127F4 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180459E50 (-ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseR.c)
 *     ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180463090 (-Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804CB5E0 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180093C64 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800DE890 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_4 @ 0x1801A96B8 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_SetMode_0 @ 0x1801A98D4 (BindCtx_SetMode_0.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x180256768 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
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
  HRESULT BindCtx; // ebx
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
  IUnknown *v22; // rdi
  __int64 (__fastcall ***llVal)(_QWORD, GUID *, LPBC *); // rcx
  HRESULT v24; // eax
  __int64 v25; // rdx
  HRESULT v26; // eax
  IUnknown *v27; // rdi
  char *v28; // rax
  _DWORD *v29; // rbx
  _WORD *v30; // rax
  _WORD *v31; // rax
  void *v32; // r12
  void *v33; // r15
  unsigned __int16 *v34; // rdx
  int v35; // r8d
  unsigned __int16 v36; // cx
  __int64 v37; // r14
  unsigned __int16 *v38; // rdx
  unsigned int v39; // esi
  unsigned __int16 v40; // cx
  char *v41; // rax
  char *v42; // rdi
  IUnknown *v43; // rcx
  _DWORD *v44; // rax
  _DWORD *v45; // rdi
  __int64 v46; // rax
  void *v47; // r12
  void *v48; // r15
  unsigned __int16 *v49; // rdx
  int v50; // r8d
  unsigned __int16 v51; // cx
  __int64 v52; // r14
  unsigned __int16 *v53; // rdx
  unsigned int v54; // esi
  unsigned __int16 v55; // cx
  char *v56; // rax
  char *v57; // rdi
  int v58; // ebx
  HRESULT v59; // eax
  int PropertyBagBind; // eax
  unsigned __int16 *v61; // [rsp+48h] [rbp-B8h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPBC ppbc[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  IUnknown *v67; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  IUnknown *ppunk; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+98h] [rbp-68h] BYREF
  LPWSTR ppsz; // [rsp+A0h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-48h] BYREF
  IUnknown *v75; // [rsp+C0h] [rbp-40h]
  IUnknown *v76; // [rsp+C8h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+D0h] [rbp-30h] BYREF
  int v78; // [rsp+D8h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v80[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v81[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v82; // [rsp+110h] [rbp+10h]
  GUID v83; // [rsp+118h] [rbp+18h]
  PROPVARIANT pvar; // [rsp+128h] [rbp+28h] BYREF
  STRRET pstr; // [rsp+140h] [rbp+40h] BYREF
  int v86; // [rsp+250h] [rbp+150h] BYREF
  char v87[588]; // [rsp+254h] [rbp+154h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+4A0h] [rbp+3A0h] BYREF

  v7 = a2;
  v61 = a2;
  i = 0LL;
  *a7 = 0LL;
  result = (**a1)(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v67);
  if ( (int)result < 0 )
    return result;
  BindCtx = (**a4)(a4, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppunk);
  if ( BindCtx < 0 )
    goto LABEL_111;
  v12 = a5;
  v83 = GUID_NULL;
  while ( v7 )
  {
    v13 = *v7;
    if ( !*v7 )
      break;
    if ( BindCtx < 0 )
      goto LABEL_109;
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
      v18 = (IShellFolder *)v67;
      ppsz = 0LL;
      ppv = 0LL;
      if ( v67 )
      {
        if ( !v15->mkid.cb || (v19 = (USHORT *)((char *)&v15->mkid.cb + v15->mkid.cb)) == 0LL || !*v19 )
        {
          BindCtx = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v67->lpVtbl->QueryInterface)(
                      v67,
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
LABEL_160:
        i = 0LL;
LABEL_72:
        CoTaskMemFree(v15);
        goto LABEL_73;
      }
LABEL_21:
      if ( BindCtx < 0 )
        goto LABEL_160;
      BindCtx = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, STRRET *))ppv->lpVtbl[3].Release)(
                  ppv,
                  i,
                  32769LL,
                  &pstr);
      if ( BindCtx >= 0 )
        BindCtx = StrRetToStrW(&pstr, i, &ppsz);
      ((void (__fastcall *)(IUnknown *))ppv->lpVtbl->Release)(ppv);
      if ( BindCtx < 0 )
        goto LABEL_160;
      ppv = a6;
      if ( a6 )
      {
        ((void (__fastcall *)(IUnknown *))a6->lpVtbl->AddRef)(a6);
        v27 = ppv;
        if ( ppv )
        {
          i = 0LL;
          goto LABEL_37;
        }
      }
      v22 = v67;
      i = 0LL;
      ppbc[0] = 0LL;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v67->lpVtbl[5].Release)(
             v67,
             v15,
             &PKEY_ParsingBindContext,
             &pvarg) >= 0 )
      {
        ppbc[0] = 0LL;
        BindCtx = -2147467262;
        if ( pvarg.vt == 13 )
        {
          llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
          if ( pvarg.llVal )
            goto LABEL_29;
LABEL_31:
          VariantClear(&pvarg);
LABEL_32:
          if ( BindCtx >= 0 )
          {
            if ( (v12 & 1) != 0 )
              v26 = ((__int64 (__fastcall *)(LPBC, GUID *, IUnknown **))ppbc[0]->lpVtbl->QueryInterface)(
                      ppbc[0],
                      &GUID_0000000e_0000_0000_c000_000000000046,
                      &ppv);
            else
              v26 = BindCtx_SetMode_0(ppbc[0], v25, &ppv);
            BindCtx = v26;
            ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
          }
          goto LABEL_36;
        }
        if ( pvarg.vt != 9 )
          goto LABEL_31;
        llVal = (__int64 (__fastcall ***)(_QWORD, GUID *, LPBC *))pvarg.llVal;
        if ( !pvarg.llVal )
          goto LABEL_31;
LABEL_29:
        v24 = (**llVal)(llVal, &GUID_0000000e_0000_0000_c000_000000000046, ppbc);
LABEL_30:
        BindCtx = v24;
        goto LABEL_31;
      }
      if ( ((int (__fastcall *)(IUnknown *, ITEMIDLIST *, const PROPERTYKEY *, VARIANTARG *))v22->lpVtbl[5].Release)(
             v22,
             v15,
             &PKEY_FindData,
             &pvarg) >= 0 )
      {
        BindCtx = VariantToBuffer(&pvarg, &pv, 0x250u);
        if ( BindCtx < 0 )
          goto LABEL_31;
        v24 = _CreateFileSysBindCtx(0LL, &pv, ppbc);
        goto LABEL_30;
      }
      ppbc[0] = 0LL;
      v66 = 0LL;
      BindCtx = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v70);
      if ( BindCtx >= 0 )
      {
        BindCtx = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, ITEMIDLIST *))(*(_QWORD *)v70 + 24LL))(
                    v70,
                    0LL,
                    v22,
                    v15);
        if ( BindCtx >= 0 )
          BindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v70)(
                      v70,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      &v66);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
      }
      if ( BindCtx >= 0 )
      {
        BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v66 + 48LL))(v66, 1614807040LL, &v78);
        if ( BindCtx >= 0 )
        {
          v58 = (v78 & 0x40000) != 0;
          if ( (v78 & 0x80000) != 0 )
            v58 |= 2u;
          if ( (v78 & 0x60000000) == 0x60000000 && (v78 & 0x400000) == 0 )
            v58 |= 0x10u;
          if ( (v78 & 0x4000000) != 0 )
            v58 |= 0x800u;
          if ( (v78 & 0x2000) != 0 )
            v58 |= 0x4000u;
          if ( !v58 )
            v58 = 128;
          memset_0(v87, 0, sizeof(v87));
          v86 = v58;
          ppbc[0] = 0LL;
          v68 = 0LL;
          BindCtx = -2147024882;
          v44 = operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
          v45 = v44;
          if ( v44 )
          {
            *(_QWORD *)v44 = &CFileSysBindData::`vftable';
            v44[2] = 1;
            memset_0(v44 + 10, 0, 0x250uLL);
            *((_QWORD *)v45 + 2) = 0LL;
            *(_OWORD *)(v45 + 6) = xmmword_1805CB280;
            BindCtx = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64 *))v45)(
                        v45,
                        &GUID_01e18d10_4d8b_11d2_855d_006008059367,
                        &v68);
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v45 + 16LL))(v45);
          }
          if ( BindCtx >= 0 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v68 + 24LL))(v68, &v86);
            ppbc[0] = 0LL;
            BindCtx = CreateBindCtx(0, ppbc);
            if ( BindCtx >= 0 )
            {
              v80[0] = 16LL;
              v80[1] = 4096LL;
              BindCtx = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v80);
              if ( BindCtx < 0 )
                SafeRelease<IUpdatableItemSet>(ppbc);
            }
            if ( BindCtx >= 0 )
              ((void (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                ppbc[0],
                L"File System Bind Data",
                v68);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
            if ( BindCtx >= 0 )
            {
              v81[0] = 16;
              v81[1] = 0;
              v82 = 4096LL;
              BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc[0]->lpVtbl->SetBindOptions)(ppbc[0], v81);
              if ( BindCtx < 0 )
                goto LABEL_153;
              BindCtx = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v66)(
                          v66,
                          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                          &v74);
              if ( BindCtx >= 0 )
              {
                BindCtx = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v74 + 64LL))(
                            v74,
                            4LL,
                            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                            &v73);
                if ( BindCtx >= 0 )
                {
                  pvar.vt = 11;
                  pvar.iVal = -1;
                  BindCtx = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v73 + 48LL))(
                              v73,
                              &PKEY_IsSimpleItem,
                              &pvar);
                  PropVariantClear(&pvar);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
              }
              if ( BindCtx < 0
                || (BindCtx = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))ppbc[0]->lpVtbl->RegisterObjectParam)(
                                ppbc[0],
                                L"ParseOriginalItem",
                                v66),
                    BindCtx < 0) )
              {
LABEL_153:
                ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
                ppbc[0] = 0LL;
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
        goto LABEL_32;
      }
LABEL_36:
      v27 = ppv;
LABEL_37:
      if ( BindCtx >= 0 )
      {
        if ( (v12 & 2) != 0 )
        {
          v59 = BindCtx_AddObjectParam_4(v27, L"ParseUseSourceItemAsDelegateItem");
          v27 = ppv;
          BindCtx = v59;
        }
        if ( BindCtx >= 0 )
        {
          v28 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
          v29 = v28;
          if ( v28 )
          {
            *((_QWORD *)v28 + 4) = 0LL;
            *(_QWORD *)v28 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            *((_QWORD *)v28 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_QWORD *)v28 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v28 + 6) = 1;
            *((_DWORD *)v28 + 14) = 0;
            *(GUID *)(v28 + 40) = GUID_NULL;
            ((void (__fastcall *)(IUnknown *, const wchar_t *, char *))v27->lpVtbl[3].QueryInterface)(
              v27,
              L"ValidateRegItems",
              v28);
            if ( (int)--v29[6] <= 0 )
              operator delete(v29, 0x40uLL);
          }
          if ( !*v7 || (v30 = (unsigned __int16 *)((char *)v7 + *v7)) == 0LL || !*v30 )
          {
            v46 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v83.Data1;
            if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v83.Data1 )
              v46 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v83.Data4;
            if ( v46 )
            {
              *(GUID *)ppbc = GUID_NULL;
              PropertyBagBind = _CreatePropertyBagBindCtx<_GUID>((struct IBindCtx *)ppv);
              if ( PropertyBagBind >= 0 )
              {
                IUnknown_Set(&ppv, v75);
                ((void (__fastcall *)(IUnknown *))v75->lpVtbl->Release)(v75);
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
            if ( !*v7 || (v31 = (unsigned __int16 *)((char *)v7 + *v7)) == 0LL || !*v31 )
            {
              v47 = Src;
              v48 = *a7;
              if ( Src && v48 )
              {
                v49 = (unsigned __int16 *)*a7;
                v50 = 2;
                do
                {
                  v51 = *v49;
                  if ( !*v49 )
                    break;
                  v50 += v51;
                  v49 = (unsigned __int16 *)((char *)v49 + v51);
                }
                while ( v49 );
                v52 = (unsigned int)(v50 - 2);
                v53 = (unsigned __int16 *)Src;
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
                v56 = (char *)CoTaskMemAlloc(v54 + (unsigned int)v52);
                v57 = v56;
                if ( v56 )
                {
                  memset_0(v56, 0, v54 + (unsigned int)v52);
                  memcpy_0(v57, v48, (unsigned int)v52);
                  memcpy_0(&v57[v52], v47, v54);
                }
                BindCtx = -2147024882;
                i = 0LL;
                if ( v57 )
                  BindCtx = 0;
                *a7 = v57;
                CoTaskMemFree(v48);
                CoTaskMemFree(v47);
              }
              else
              {
                BindCtx = 0;
                if ( !v48 )
                {
                  if ( Src )
                  {
                    *a7 = Src;
                    Src = 0LL;
                    goto LABEL_68;
                  }
                  BindCtx = -2147024809;
                }
              }
              Src = 0LL;
              goto LABEL_68;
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
              v32 = Src;
              v33 = *a7;
              if ( Src )
              {
                if ( v33 )
                {
                  v34 = (unsigned __int16 *)*a7;
                  v35 = 2;
                  do
                  {
                    v36 = *v34;
                    if ( !*v34 )
                      break;
                    v35 += v36;
                    v34 = (unsigned __int16 *)((char *)v34 + v36);
                  }
                  while ( v34 );
                  v37 = (unsigned int)(v35 - 2);
                  v38 = (unsigned __int16 *)Src;
                  v39 = 2;
                  do
                  {
                    v40 = *v38;
                    if ( !*v38 )
                      break;
                    v39 += v40;
                    v38 = (unsigned __int16 *)((char *)v38 + v40);
                  }
                  while ( v38 );
                  v41 = (char *)CoTaskMemAlloc(v39 + (unsigned int)v37);
                  v42 = v41;
                  if ( v41 )
                  {
                    memset_0(v41, 0, v39 + (unsigned int)v37);
                    memcpy_0(v42, v33, (unsigned int)v37);
                    memcpy_0(&v42[v37], v32, v39);
                  }
                  BindCtx = -2147024882;
                  i = 0LL;
                  if ( v42 )
                    BindCtx = 0;
                  *a7 = v42;
                  CoTaskMemFree(v33);
                  CoTaskMemFree(v32);
LABEL_64:
                  Src = 0LL;
                  if ( BindCtx >= 0 )
                    goto LABEL_65;
                  goto LABEL_67;
                }
              }
              else if ( v33 )
              {
                Src = 0LL;
                goto LABEL_65;
              }
              if ( !Src )
              {
                BindCtx = -2147024809;
                goto LABEL_64;
              }
              *a7 = Src;
              Src = 0LL;
LABEL_65:
              BindCtx = ((__int64 (__fastcall *)(IUnknown *, ITEMIDLIST *, _QWORD, GUID *, IUnknown **))v67->lpVtbl[1].Release)(
                          v67,
                          v15,
                          0LL,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v76);
              if ( BindCtx >= 0 )
              {
                IUnknown_Set(&v67, v76);
                ((void (__fastcall *)(IUnknown *))v76->lpVtbl->Release)(v76);
              }
LABEL_67:
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_68:
              v12 = a5;
              v7 = v61;
            }
            CoTaskMemFree(Src);
          }
        }
      }
      CoTaskMemFree(ppsz);
      v43 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        ((void (__fastcall *)(IUnknown *))v43->lpVtbl->Release)(v43);
      }
      goto LABEL_72;
    }
    BindCtx = -2147024882;
LABEL_73:
    v7 = (unsigned __int16 *)((char *)v7 + *v7);
    v61 = v7;
  }
  if ( BindCtx < 0 )
  {
LABEL_109:
    CoTaskMemFree(*a7);
    *a7 = 0LL;
    goto LABEL_110;
  }
  if ( !*a7 )
    BindCtx = -2147467259;
LABEL_110:
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
LABEL_111:
  ((void (__fastcall *)(IUnknown *))v67->lpVtbl->Release)(v67);
  return (unsigned int)BindCtx;
}
