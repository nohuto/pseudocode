/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180025814 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180040114 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800AA030 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800AA378 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800AC4AC (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802500D0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180250A28 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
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
  int v19; // r15d
  __int64 v20; // rbx
  __int64 v21; // r15
  int (__fastcall ***v22)(_QWORD, GUID *, char **); // rbx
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
  __int64 v38; // r9
  const struct _ITEMIDLIST_ABSOLUTE **v39; // rax
  char v40; // [rsp+30h] [rbp-89h]
  int v41; // [rsp+34h] [rbp-85h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-59h] BYREF
  char *v48; // [rsp+68h] [rbp-51h] BYREF
  __int64 v49; // [rsp+70h] [rbp-49h]
  LPVOID v50; // [rsp+78h] [rbp-41h] BYREF
  __int64 v51; // [rsp+80h] [rbp-39h]
  LPVOID v52; // [rsp+88h] [rbp-31h] BYREF
  __int64 v53; // [rsp+90h] [rbp-29h] BYREF
  LPVOID v54; // [rsp+98h] [rbp-21h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned int v57; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v58; // [rsp+B4h] [rbp-5h] BYREF
  int (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp-1h] BYREF
  char v60[4]; // [rsp+C0h] [rbp+7h] BYREF
  char v61[4]; // [rsp+C4h] [rbp+Bh] BYREF

  v4 = 0;
  v5 = a4;
  v57 = 0;
  v7 = a2;
  v8 = this;
  v9 = 0LL;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v57) >= 0
      && is_mul_ok(v57, 8uLL) )
    {
      v9 = (char *)CoTaskMemAlloc(8LL * v57);
      if ( v9 )
      {
        v10 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v9);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v9, 0, v10);
        for ( i = 0; i < v57; ++i )
          ((void (__fastcall *)(struct IShellItemArray *, _QWORD, char *))a3->lpVtbl->GetItemAt)(a3, i, &v9[8 * i]);
      }
    }
  }
  lpVtbl = v5->lpVtbl;
  v58 = 0;
  ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(v5, &v58);
  v41 = 0;
  if ( !v58 )
    goto LABEL_9;
  do
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v5->lpVtbl->GetItemAt)(v5, v4, &punk) < 0 )
      goto LABEL_45;
    v14 = 0;
    v15 = 1;
    v40 = 1;
    if ( !v4 )
      goto LABEL_23;
    while ( 1 )
    {
      v16 = v5->lpVtbl;
      v59 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v16->GetItemAt)(v5, v14, (__int64 *)&v59) < 0 )
        goto LABEL_19;
      v17 = v59;
      if ( v59 )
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
           v59,
           0x10000000LL,
           v60)
      || ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v55) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v55 + 32LL))(v55, 0LL, 0LL, &v54) >= 0 )
    {
      if ( (**v17)(v17, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v53) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v53 + 32LL))(v53, 0LL, 0LL, &v52) >= 0 )
        {
          v19 = ILIsHiddenEqual(v54, v52, 0xFFFFFFFFLL);
          CoTaskMemFree(v52);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      CoTaskMemFree(v54);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    if ( !v19 )
    {
LABEL_18:
      v4 = v41;
      v5 = a4;
LABEL_19:
      v20 = (__int64)v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      goto LABEL_21;
    }
    v15 = 0;
    v40 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v59);
    v4 = v41;
LABEL_23:
    v21 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v21 >= v57 )
        {
          v4 = v41;
          v15 = v40;
          v7 = a2;
          v8 = this;
          goto LABEL_54;
        }
        v22 = *(int (__fastcall ****)(_QWORD, GUID *, char **))&v9[8 * v21];
        v23 = (unsigned int)v21;
        if ( v22 )
        {
          v24 = punk;
          v25 = 0;
          if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64, char *))punk->lpVtbl[2].AddRef)(
                  punk,
                  *(_QWORD *)&v9[8 * v21],
                  0x10000000LL,
                  v61)
            && ((__int64 (__fastcall *)(IUnknown *, GUID *, LPITEMIDLIST *))v24->lpVtbl->QueryInterface)(
                 v24,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &ppidl) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPITEMIDLIST, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)&ppidl->mkid.cb + 32LL))(
                   ppidl,
                   0LL,
                   0LL,
                   &v50) >= 0 )
            {
              if ( (**v22)(v22, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v48) >= 0 )
              {
                if ( (*(int (__fastcall **)(char *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v48 + 32LL))(
                       v48,
                       0LL,
                       0LL,
                       &pv) >= 0 )
                {
                  v26 = pv;
                  v27 = &off_1805827C8;
                  v28 = v50;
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
                (*(void (__fastcall **)(char *))(*(_QWORD *)v48 + 16LL))(v48);
              }
              CoTaskMemFree(v50);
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
      v4 = v41;
    }
    else
    {
LABEL_54:
      if ( v15 && SHGetIDListFromObject(punk, (LPITEMIDLIST *)&ppMalloc) >= 0 )
      {
        v34 = ppMalloc;
        if ( !ILIsEqual((LPCITEMIDLIST)ppMalloc, (LPCITEMIDLIST)v7)
          || !(unsigned int)ILIsHiddenEqual(v34, v7, 4294967294LL) )
        {
          CChangeNotify::AddAlias(v8, (const struct _ITEMIDLIST_ABSOLUTE *)ppMalloc, v7, 3);
        }
        CoTaskMemFree(ppMalloc);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    v5 = a4;
LABEL_45:
    v41 = ++v4;
  }
  while ( v4 < v58 );
LABEL_9:
  if ( v9 )
  {
    for ( k = 0; k < v57; ++k )
    {
      v31 = *(IUnknown **)&v9[8 * k];
      v32 = &v9[8 * k];
      if ( v31 && SHGetIDListFromObject(v31, &ppidl) >= 0 )
      {
        Alias = (const struct _ITEMIDLIST_ABSOLUTE **)CChangeNotify::_FindAlias(
                                                        v8,
                                                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                                                        v7);
        if ( Alias )
        {
          if ( *((_QWORD *)v8 + 5) )
          {
            v51 = 0LL;
            v50 = (char *)v8 + 72;
            while ( 1 )
            {
              LOBYTE(v36) = CLinkedWalk<CIDLNode>::Step((__int64 ***)&v50);
              if ( !v36 )
                break;
              v37 = v51;
              if ( v51 )
                v37 = v51 + 8;
              if ( ILIsParentIncludingHidden(Alias[11], *(const struct _ITEMIDLIST_ABSOLUTE **)(v37 + 8), 0) )
                CAnyAlias::Deactivate((CAnyAlias *)Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v37 + 8));
            }
          }
          if ( CChangeNotify::RemoveAlias(v8, v7, (struct CAnyAlias *)Alias) >= 0 )
          {
            v49 = 0LL;
            v48 = (char *)v8 + 80;
            while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v48) )
            {
              v39 = (const struct _ITEMIDLIST_ABSOLUTE **)(v49 + 8);
              if ( !v49 )
                v39 = 0LL;
              if ( v39 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v38, v49);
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
