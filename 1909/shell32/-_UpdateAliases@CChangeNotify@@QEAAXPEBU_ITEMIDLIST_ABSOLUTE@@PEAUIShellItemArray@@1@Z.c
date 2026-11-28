/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800A0C20
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18009B4F0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18000F918 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800335E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180033924 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800350B0 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180091D6C (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800988B8 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180098A84 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025696C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180257B70 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

void __fastcall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  unsigned int v4; // esi
  struct IShellItemArray *v5; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v7; // r12
  CChangeNotify *v8; // r13
  char *v9; // r14
  size_t v10; // rbx
  unsigned int i; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int k; // ebx
  unsigned int v14; // edi
  char v15; // bl
  struct IShellItemArrayVtbl *v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rbx
  IUnknown *v18; // rsi
  BOOL v19; // r15d
  __int64 v20; // rbx
  __int64 v21; // r15
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 ***); // rbx
  __int64 v23; // r12
  IUnknown *v24; // rdi
  BOOL v25; // esi
  LPVOID v26; // r13
  _UNKNOWN **v27; // rbx
  LPVOID v28; // r12
  unsigned int j; // edi
  __int64 v30; // rcx
  IUnknown *v31; // rcx
  char *v32; // rdi
  __int64 v33; // rcx
  LPMALLOC v34; // rbx
  const struct _ITEMIDLIST_ABSOLUTE **Alias; // rsi
  int v36; // eax
  __int64 v37; // r15
  int v38; // eax
  __int64 v39; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v40; // rax
  char v41; // [rsp+30h] [rbp-89h]
  int v42; // [rsp+34h] [rbp-85h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-59h] BYREF
  __int64 **v49; // [rsp+68h] [rbp-51h] BYREF
  __int64 v50; // [rsp+70h] [rbp-49h]
  LPVOID v51; // [rsp+78h] [rbp-41h] BYREF
  __int64 v52; // [rsp+80h] [rbp-39h]
  LPVOID v53; // [rsp+88h] [rbp-31h] BYREF
  __int64 v54; // [rsp+90h] [rbp-29h] BYREF
  LPVOID v55; // [rsp+98h] [rbp-21h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned int v58; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v59; // [rsp+B4h] [rbp-5h] BYREF
  int (__fastcall ***v60)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp-1h] BYREF
  char v61[4]; // [rsp+C0h] [rbp+7h] BYREF
  char v62[4]; // [rsp+C4h] [rbp+Bh] BYREF

  v4 = 0;
  v5 = a4;
  v58 = 0;
  v7 = a2;
  v8 = this;
  v9 = 0LL;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v58) >= 0
      && is_mul_ok(v58, 8uLL) )
    {
      v9 = (char *)CoTaskMemAlloc(8LL * v58);
      if ( v9 )
      {
        v10 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v9);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v9, 0, v10);
        for ( i = 0; i < v58; ++i )
          ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(a3, i, &v9[8 * i]);
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v59 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v59);
  v42 = 0;
  if ( !v59 )
    goto LABEL_9;
  do
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v5->lpVtbl->GetItemAt)(v5, v4, &punk) < 0 )
      goto LABEL_45;
    v14 = 0;
    v15 = 1;
    v41 = 1;
    if ( !v4 )
      goto LABEL_23;
    while ( 1 )
    {
      v16 = v5->lpVtbl;
      v60 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v16->GetItemAt)(v5, v14, (__int64 *)&v60) < 0 )
        goto LABEL_19;
      v17 = v60;
      if ( v60 )
        break;
LABEL_21:
      if ( ++v14 >= v4 )
      {
        v15 = 1;
        goto LABEL_23;
      }
    }
    v18 = punk;
    v19 = 0;
    if ( ((unsigned int (__fastcall *)(IUnknown *, int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, char *))punk->lpVtbl[2].AddRef)(
           punk,
           v60,
           0x10000000LL,
           v61)
      || ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v56) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v56 + 32LL))(v56, 0LL, 0LL, &v55) >= 0 )
    {
      if ( (**v17)(v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v54) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v54 + 32LL))(v54, 0LL, 0LL, &v53) >= 0 )
        {
          v19 = ILIsHiddenEqual((__int64)v55, (__int64)v53, -1);
          CoTaskMemFree(v53);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
      }
      CoTaskMemFree(v55);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    if ( !v19 )
    {
LABEL_18:
      v4 = v42;
      v5 = a4;
LABEL_19:
      v20 = (__int64)v60;
      if ( v60 )
      {
        v60 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_21;
    }
    v15 = 0;
    v41 = 0;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v60);
    v4 = v42;
LABEL_23:
    v21 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v21 >= v58 )
        {
          v4 = v42;
          v15 = v41;
          v7 = a2;
          v8 = this;
          goto LABEL_54;
        }
        v22 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 ***))&v9[8 * v21];
        v23 = (unsigned int)v21;
        if ( v22 )
        {
          v24 = punk;
          v25 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, char *))punk->lpVtbl[2].AddRef)(
                  punk,
                  *(_QWORD *)&v9[8 * v21],
                  0x10000000LL,
                  v62)
            && ((__int64 (__fastcall *)(IUnknown *, GUID *, LPITEMIDLIST *))v24->lpVtbl->QueryInterface)(
                 v24,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v51) >= 0 )
            {
              if ( (**v22)(v22, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v49) >= 0 )
              {
                if ( ((int (__fastcall *)(__int64 **, _QWORD, _QWORD, LPVOID *))(*v49)[4])(v49, 0LL, 0LL, &pv) >= 0 )
                {
                  v26 = pv;
                  v27 = &off_180585628;
                  v28 = v51;
                  v25 = 1;
                  for ( j = 0; j < 9; ++j )
                  {
                    if ( !v25 )
                      break;
                    if ( *((_DWORD *)v27 + 2) )
                      v25 = ((__int64 (__fastcall *)(LPVOID, LPVOID, _QWORD))*v27)(v28, v26, *((unsigned int *)v27 - 2)) == 0;
                    v27 += 3;
                  }
                  CoTaskMemFree(pv);
                  v23 = (unsigned int)v21;
                }
                ((void (__fastcall *)(__int64 **))(*v49)[2])(v49);
              }
              CoTaskMemFree(v51);
            }
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
            if ( v25 )
              break;
          }
        }
        v21 = (unsigned int)(v21 + 1);
      }
      v30 = *(_QWORD *)&v9[8 * v23];
      *(_QWORD *)&v9[8 * v23] = 0LL;
      if ( v30 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      v8 = this;
      v7 = a2;
      v4 = v42;
    }
    else
    {
LABEL_54:
      if ( v15 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v34 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, (LPCITEMIDLIST)v7) || !ILIsHiddenEqual((__int64)v34, (__int64)v7, -2) )
          CChangeNotify::AddAlias(v8, (const struct _ITEMIDLIST_ABSOLUTE *)ppMalloc, v7, 3);
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v5 = a4;
LABEL_45:
    v42 = ++v4;
  }
  while ( v4 < v59 );
LABEL_9:
  if ( v9 )
  {
    for ( k = 0; k < v58; ++k )
    {
      v31 = *(IUnknown **)&v9[8 * k];
      v32 = &v9[8 * k];
      if ( v31 && SHGetIDListFromObject(v31, &ppidl) >= 0 )
      {
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        v8,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                                        (const ITEMIDLIST *)v7);
        if ( Alias )
        {
          if ( *((_QWORD *)v8 + 5) )
          {
            v52 = 0LL;
            v51 = (char *)v8 + 72;
            while ( 1 )
            {
              LOBYTE(v36) = CLinkedWalk<CIDLNode>::Step((__int64 ***)&v51);
              if ( !v36 )
                break;
              v37 = v52;
              if ( v52 )
                v37 = v52 + 8;
              if ( (unsigned int)ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v37 + 8)) )
                CAnyAlias::Deactivate((CAnyAlias *)Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v37 + 8));
            }
          }
          if ( (int)CChangeNotify::RemoveAlias(v8, v7, (struct CAnyAlias *)Alias) >= 0 )
          {
            v50 = 0LL;
            v49 = (__int64 **)((char *)v8 + 80);
            while ( 1 )
            {
              LOBYTE(v38) = CLinkedWalk<CAnyAlias>::Step(&v49);
              if ( !v38 )
                break;
              v40 = (const struct _ITEMIDLIST_ABSOLUTE **)(v50 + 8);
              if ( !v50 )
                v40 = 0LL;
              if ( v40 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v39, v50);
                break;
              }
            }
          }
        }
        CoTaskMemFree(ppidl);
      }
      v33 = *(_QWORD *)v32;
      *(_QWORD *)v32 = 0LL;
      if ( v33 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    CoTaskMemFree(v9);
  }
}
