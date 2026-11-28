/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800984E4
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800953F0 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18009B9B0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x180038380 (ILCloneFirst.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800488C8 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18004F134 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180095938 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18009B4F0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18009E840 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009EAD0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180251070 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::AddClient(
        __int64 a1,
        int a2,
        const ITEMIDLIST *a3,
        _DWORD *a4,
        int a5,
        int a6,
        struct IUnknownVtbl *a7)
{
  IUnknown **v7; // rbx
  IUnknown *v8; // rdi
  IUnknown *v12; // r12
  struct IUnknownVtbl *Kid; // rbx
  int inited; // esi
  struct IUnknownVtbl **v15; // rax
  struct IUnknownVtbl **v16; // rcx
  IUnknown *v17; // rsi
  struct IUnknownVtbl *lpVtbl; // rbx
  struct IUnknownVtbl *v19; // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  HRESULT v21; // ebx
  int v22; // ebx
  IUnknown *v23; // rcx
  struct IUnknownVtbl *v25; // rax
  LPITEMIDLIST v26; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  ULONG (__stdcall *AddRef)(IUnknown *); // r12
  int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // [rsp+30h] [rbp-30h]
  IUnknown *ppunk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *v34; // [rsp+48h] [rbp-18h] BYREF

  v34 = (IUnknown *)a1;
  v7 = (IUnknown **)(a1 + 40);
  v31 = 0;
  v8 = *(IUnknown **)(a1 + 40);
  v12 = (IUnknown *)a1;
  if ( !v8 )
  {
    CIDLTree::Create((struct _ITEMID_CHILD ***)(a1 + 40));
    v8 = *v7;
    if ( !*v7 )
      return v31;
  }
  if ( !a3 || !a3->mkid.cb )
  {
    ppunk = v8;
    goto LABEL_8;
  }
  ppunk = 0LL;
  Kid = (struct IUnknownVtbl *)CIDLNode::_GetKid(v8);
  if ( !Kid )
  {
    inited = CIDLNode::_InitSF((CIDLNode *)v8);
    if ( inited < 0 )
      return v31;
    v25 = (struct IUnknownVtbl *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    Kid = v25;
    if ( v25 )
    {
      v25->QueryInterface = 0LL;
      memset_0(&v25->AddRef, 0, 0x38uLL);
    }
    else
    {
      Kid = 0LL;
    }
    if ( Kid )
    {
      v26 = ILCloneFirst(a3);
      Kid->Release = (ULONG (__stdcall *)(IUnknown *))v26;
      Kid[1].AddRef = (ULONG (__stdcall *)(IUnknown *))v8;
      if ( v26 )
      {
        Kid->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))v8[4].lpVtbl;
        v8[4].lpVtbl = Kid;
        goto LABEL_42;
      }
      CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
      Kid = 0LL;
    }
    inited = -2147024882;
LABEL_42:
    if ( !Kid )
      goto LABEL_6;
  }
  ++LODWORD(Kid->AddRef);
  inited = CIDLNode::GetNode(
             (CIDLNode *)&Kid->AddRef,
             1,
             (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + a3->mkid.cb),
             (struct CIDLNode **)&ppunk,
             0LL);
LABEL_6:
  if ( inited < 0 )
    return v31;
  v8 = ppunk;
LABEL_8:
  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    v8[6].lpVtbl = a7;
LABEL_13:
    v17 = ppunk;
    punk = 0LL;
    v31 = 1;
    lpVtbl = ppunk[3].lpVtbl;
    if ( lpVtbl )
    {
      if ( !lpVtbl->Release )
      {
        QueryInterface = lpVtbl[1].QueryInterface;
        if ( QueryInterface )
        {
          AddRef = lpVtbl->AddRef;
          v29 = CIDLNode::_InitSF((CIDLNode *)lpVtbl[1].QueryInterface);
          if ( v29 >= 0 )
          {
            v30 = *((_QWORD *)QueryInterface + 2);
            ++*(_DWORD *)QueryInterface;
            v29 = (*(__int64 (__fastcall **)(__int64, ULONG (__stdcall *)(IUnknown *), _QWORD, GUID *, ULONG (__stdcall **)(IUnknown *)))(*(_QWORD *)v30 + 40LL))(
                    v30,
                    AddRef,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &lpVtbl->Release);
          }
          v12 = v34;
        }
        else
        {
          v29 = STORAGE_SHGetDesktopFolderWorker(&lpVtbl->Release);
        }
        if ( v29 < 0 )
        {
LABEL_25:
          if ( !a4 )
          {
LABEL_30:
            v23 = punk;
            goto LABEL_31;
          }
          v22 = 0;
          if ( a3 )
          {
            v23 = punk;
            if ( !punk )
            {
LABEL_47:
              if ( !*a4 && !v22 )
              {
LABEL_31:
                punk = 0LL;
                if ( v23 )
                  ((void (__fastcall *)(IUnknown *))v23->lpVtbl->Release)(v23);
                return v31;
              }
              goto LABEL_29;
            }
            if ( *a4 )
            {
LABEL_29:
              *a4 = (int)CChangeNotify::AddInterruptSource(
                           (CChangeNotify *)v12,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           a5,
                           (struct IShellItem *)v23) >= 0;
              goto LABEL_30;
            }
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, IUnknown **))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   0LL,
                   &BHID_SFViewObject,
                   &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
                   &v34) >= 0 )
            {
              v22 = 1;
              ((void (__fastcall *)(IUnknown *))v34->lpVtbl->Release)(v34);
            }
          }
          v23 = punk;
          goto LABEL_47;
        }
        ++LODWORD(lpVtbl->QueryInterface);
        lpVtbl = v17[3].lpVtbl;
      }
      v19 = v17[1].lpVtbl;
      Release = lpVtbl->Release;
      v21 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &ppunk);
      if ( v21 >= 0 )
      {
        v21 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, ULONG (__stdcall *)(IUnknown *), struct IUnknownVtbl *))ppunk->lpVtbl[1].QueryInterface)(
                ppunk,
                0LL,
                Release,
                v19);
        if ( v21 >= 0 )
          v21 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))ppunk->lpVtbl->QueryInterface)(
                  ppunk,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &punk);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
    else
    {
      v21 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
    }
    if ( v21 >= 0 )
    {
      CChangeNotify::_RefreshAliasesForLocation((CChangeNotify *)v12, (struct IShellItem *)punk, 1);
      if ( a6 )
      {
        ppunk = 0LL;
        IUnknown_Set(&ppunk, punk);
        while ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v34) >= 0 )
        {
          CChangeNotify::_RefreshAliasesForLocation((CChangeNotify *)v12, (struct IShellItem *)v34, 1);
          IUnknown_Set(&ppunk, v34);
          ((void (__fastcall *)(IUnknown *))v34->lpVtbl->Release)(v34);
        }
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
    goto LABEL_25;
  }
  v15 = (struct IUnknownVtbl **)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    *v15 = 0LL;
    v15[1] = 0LL;
    v15[2] = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    v16[2] = a7;
    *((_DWORD *)v16 + 2) = a2;
    *v16 = v8[5].lpVtbl;
    v8[5].lpVtbl = (struct IUnknownVtbl *)v16;
    goto LABEL_13;
  }
  return v31;
}
