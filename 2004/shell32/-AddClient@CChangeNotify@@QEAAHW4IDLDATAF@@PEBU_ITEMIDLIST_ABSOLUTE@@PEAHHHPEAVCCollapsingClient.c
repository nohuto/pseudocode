/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180064000 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180069620 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180017830 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180065C20 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180066050 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800670B0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180067FE4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800680E0 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18006BD40 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCloneFirst @ 0x180095850 (ILCloneFirst.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180095938 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800B2098 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE0F8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180277FD4 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x180278628 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::AddClient(
        struct CIDLTree **a1,
        int a2,
        const ITEMIDLIST *a3,
        _DWORD *a4,
        int a5,
        int a6,
        __int64 a7)
{
  struct CIDLNode *v7; // rbx
  struct CIDLNode **v8; // r15
  CChangeNotify *v12; // r14
  _QWORD *Kid; // rdi
  char *v14; // rax
  struct CIDLNode *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rsi
  HRESULT v19; // ebx
  struct IUnknown *v20; // rbx
  struct _ITEMIDLIST_ABSOLUTE **v21; // r8
  struct CIDLNode *v22; // rbx
  struct CIDLNode *v23; // rdi
  int v24; // r14d
  const struct _ITEMIDLIST_RELATIVE *v25; // rsi
  __int64 v26; // rax
  int v27; // eax
  int v28; // ebx
  unsigned __int16 *v29; // rbx
  struct CIDLNode *v30; // rax
  __int64 v31; // rax
  struct IShellItemArray *v32; // rsi
  const ITEMIDLIST *v33; // rbx
  struct CIDLNode *v34; // r14
  _QWORD *v35; // r15
  int v36; // ebx
  IUnknown *v37; // rcx
  LPITEMIDLIST v39; // rax
  __int64 v40; // r14
  __int64 v41; // r15
  int inited; // eax
  __int64 v43; // rcx
  int v44; // ebx
  _WORD *v45; // rax
  int v46; // eax
  __int64 v47; // rax
  LPITEMIDLIST v48; // rax
  __int64 **v50; // [rsp+38h] [rbp-89h] BYREF
  __int64 v51; // [rsp+40h] [rbp-81h]
  struct CIDLNode *v52; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-61h] BYREF
  struct IShellItemArray *v56; // [rsp+68h] [rbp-59h] BYREF
  struct CIDLNode *v57; // [rsp+70h] [rbp-51h] BYREF
  struct CIDLNode **v58; // [rsp+78h] [rbp-49h] BYREF
  IUnknown *v59; // [rsp+80h] [rbp-41h] BYREF
  void *v60; // [rsp+88h] [rbp-39h] BYREF
  int v61; // [rsp+90h] [rbp-31h] BYREF
  int v62; // [rsp+94h] [rbp-2Dh] BYREF
  int v63; // [rsp+98h] [rbp-29h] BYREF
  struct CIDLNode *v64; // [rsp+A0h] [rbp-21h]
  char *v65; // [rsp+A8h] [rbp-19h]
  __int64 v66; // [rsp+B0h] [rbp-11h]
  HDPA hdpa; // [rsp+B8h] [rbp-9h]

  v7 = a1[5];
  v8 = a1 + 5;
  v58 = a1 + 5;
  v12 = (CChangeNotify *)a1;
  if ( !v7 )
  {
    CIDLTree::Create(a1 + 5);
    v7 = *v8;
    if ( !*v8 )
      return 0LL;
  }
  if ( !a3 || !a3->mkid.cb )
  {
    v52 = v7;
    goto LABEL_7;
  }
  v52 = 0LL;
  Kid = (_QWORD *)CIDLNode::_GetKid(v7, a3);
  if ( !Kid )
  {
    if ( (int)CIDLNode::_InitSF(v7) >= 0 )
    {
      Kid = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( Kid )
      {
        *Kid = 0LL;
        Kid[1] = 0LL;
        Kid[2] = 0LL;
        Kid[3] = 0LL;
        Kid[4] = 0LL;
        Kid[7] = 0LL;
        Kid[5] = 0LL;
        Kid[6] = 0LL;
        v39 = ILCloneFirst(a3);
        Kid[2] = v39;
        Kid[4] = v7;
        if ( v39 )
        {
          *Kid = *((_QWORD *)v7 + 4);
          *((_QWORD *)v7 + 4) = Kid;
          goto LABEL_5;
        }
        CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
      }
    }
    return 0LL;
  }
LABEL_5:
  ++*((_DWORD *)Kid + 2);
  if ( (int)CIDLNode::GetNode(
              (CIDLNode *)(Kid + 1),
              1,
              (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + a3->mkid.cb),
              &v52,
              0LL) < 0 )
    return 0LL;
  v7 = v52;
LABEL_7:
  if ( (a2 & 0x10000001) != 0x10000001 )
  {
    v14 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *(_OWORD *)(v14 + 8) = 0LL;
      *((_DWORD *)v14 + 2) = a2;
      *((_QWORD *)v14 + 2) = a7;
      *(_QWORD *)v14 = *((_QWORD *)v7 + 5);
      *((_QWORD *)v7 + 5) = v14;
      goto LABEL_10;
    }
    return 0LL;
  }
  *((_QWORD *)v7 + 6) = a7;
LABEL_10:
  v15 = v52;
  punk = 0LL;
  v16 = *((_QWORD *)v52 + 3);
  if ( v16 )
  {
    if ( !*(_QWORD *)(v16 + 16) )
    {
      v40 = *(_QWORD *)(v16 + 24);
      if ( v40 )
      {
        v41 = *(_QWORD *)(v16 + 8);
        inited = CIDLNode::_InitSF(*(CIDLNode **)(v16 + 24));
        if ( inited >= 0 )
        {
          v43 = *(_QWORD *)(v40 + 16);
          ++*(_DWORD *)v40;
          inited = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64))(*(_QWORD *)v43 + 40LL))(
                     v43,
                     v41,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     v16 + 16);
        }
        v8 = v58;
      }
      else
      {
        inited = STORAGE_SHGetDesktopFolderWorker(v16 + 16);
      }
      v12 = (CChangeNotify *)a1;
      if ( inited < 0 )
        goto LABEL_61;
      ++*(_DWORD *)v16;
      v16 = *((_QWORD *)v15 + 3);
    }
    v17 = *((_QWORD *)v15 + 1);
    v18 = *(_QWORD *)(v16 + 16);
    v19 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &ppunk);
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              v18,
              v17);
      if ( v19 >= 0 )
        v19 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))ppunk->lpVtbl->QueryInterface)(
                ppunk,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &punk);
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
  }
  else
  {
    v19 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  }
  if ( v19 >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v12, punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v59) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          goto LABEL_61;
        }
        v20 = v59;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v59->lpVtbl[2].QueryInterface)(v59, 0x20000000LL, &v62);
        if ( v62 )
        {
          if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, struct CIDLNode ***))v20->lpVtbl[1].QueryInterface)(
                 v20,
                 0LL,
                 &BHID_SFObject,
                 &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
                 &v58) >= 0 )
            break;
        }
LABEL_59:
        IUnknown_Set(&ppunk, v59);
        ((void (__fastcall *)(IUnknown *))v59->lpVtbl->Release)(v59);
      }
      pv = 0LL;
      if ( (int)_GetIDListFromObjectWorker(v20, (struct _ITEMIDLIST_ABSOLUTE **)&pv) < 0 )
      {
        if ( _GetItemFromObjectWorker(v20, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v60) < 0
          || (v44 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v60 + 40LL))(v60, &pv),
              (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 16LL))(v60),
              v44 < 0) )
        {
LABEL_58:
          (*((void (__fastcall **)(struct CIDLNode **))*v58 + 2))(v58);
          goto LABEL_59;
        }
      }
      v22 = *v8;
      v23 = 0LL;
      v57 = 0LL;
      v24 = 268435457;
      v25 = (const struct _ITEMIDLIST_RELATIVE *)pv;
      if ( pv && *(_WORD *)pv )
      {
        v52 = 0LL;
        v26 = CIDLNode::_GetKid(v22, pv);
        if ( v26 )
        {
          ++*(_DWORD *)(v26 + 8);
          v25 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v25 + *(unsigned __int16 *)v25);
          if ( (int)CIDLNode::GetNode((CIDLNode *)(v26 + 8), 0, v25, &v52, (enum IDLDATAF *)&v61) >= 0 )
          {
            v27 = v61;
            v22 = v52;
LABEL_28:
            if ( (v27 & 0x10000001) != 0 )
            {
              v24 = v27 & 1 | 0x10000000;
            }
            else
            {
              v22 = 0LL;
              v52 = 0LL;
            }
            if ( v22 )
            {
              v63 = v24;
              v65 = (char *)v22 + 40;
              v64 = v22;
              hdpa = 0LL;
              v66 = 0LL;
              v28 = CIDLMatchMany::Next((CIDLMatchMany *)&v63, (__int64 *)&v57, v21);
              if ( hdpa )
              {
                g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
                DPA_Destroy(0LL);
              }
              v23 = v57;
              if ( v28 >= 0 )
              {
                if ( v57 )
                {
                  (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v57 + 8LL))(v57);
                  v29 = (unsigned __int16 *)pv;
                  v30 = *v8;
                  if ( pv && *(_WORD *)pv )
                  {
                    v52 = 0LL;
                    v31 = CIDLNode::_GetKid(v30, pv);
                    if ( !v31 )
                      goto LABEL_43;
                    ++*(_DWORD *)(v31 + 8);
                    if ( (int)CIDLNode::GetNode(
                                (CIDLNode *)(v31 + 8),
                                0,
                                (const struct _ITEMIDLIST_RELATIVE *)((char *)v29 + *v29),
                                &v52,
                                0LL) < 0 )
                      goto LABEL_43;
                    v30 = v52;
                  }
                  else
                  {
                    v52 = *v8;
                  }
                  if ( v23 == *((struct CIDLNode **)v30 + 6) )
                  {
                    *((_QWORD *)v30 + 6) = 0LL;
LABEL_42:
                    (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                  else
                  {
                    v51 = 0LL;
                    v50 = (__int64 **)((char *)v30 + 40);
                    while ( 1 )
                    {
                      LOBYTE(v46) = CLinkedWalk<CIDLNode>::Step(&v50);
                      if ( !v46 )
                        break;
                      if ( v51 )
                        v47 = v51 + 8;
                      else
                        v47 = 0LL;
                      if ( *(struct CIDLNode **)(v47 + 8) == v23 )
                      {
                        CLinkedWalk<CIDLData>::Delete(&v50);
                        goto LABEL_42;
                      }
                    }
                  }
                }
              }
            }
LABEL_43:
            if ( (*((int (__fastcall **)(struct CIDLNode **, struct IShellItemArray **))*v58 + 3))(v58, &v56) < 0 )
              CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v56);
            v32 = v56;
            if ( !v56 )
            {
              v12 = (CChangeNotify *)a1;
              goto LABEL_53;
            }
            v33 = (const ITEMIDLIST *)pv;
            v34 = *v8;
            if ( pv && *(_WORD *)pv )
            {
              v57 = 0LL;
              v35 = (_QWORD *)CIDLNode::_GetKid(v34, pv);
              if ( !v35 )
              {
                if ( (int)CIDLNode::_InitSF(v34) < 0 )
                  goto LABEL_52;
                v35 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
                if ( !v35 )
                  goto LABEL_52;
                *v35 = 0LL;
                v35[1] = 0LL;
                v35[2] = 0LL;
                v35[3] = 0LL;
                v35[4] = 0LL;
                v35[7] = 0LL;
                v35[5] = 0LL;
                v35[6] = 0LL;
                v48 = ILCloneFirst(v33);
                v35[2] = v48;
                v35[4] = v34;
                if ( !v48 )
                {
                  CLinkedNode<CIDLNode>::`scalar deleting destructor'(v35);
                  goto LABEL_52;
                }
                *v35 = *((_QWORD *)v34 + 4);
                *((_QWORD *)v34 + 4) = v35;
              }
              ++*((_DWORD *)v35 + 2);
              if ( (int)CIDLNode::GetNode(
                          (CIDLNode *)(v35 + 1),
                          1,
                          (const struct _ITEMIDLIST_RELATIVE *)((char *)v33 + v33->mkid.cb),
                          &v57,
                          0LL) < 0 )
              {
LABEL_52:
                v12 = (CChangeNotify *)a1;
                CChangeNotify::_UpdateAliases(
                  (CChangeNotify *)a1,
                  (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                  (struct IShellItemArray *)v23,
                  v56);
                v32 = v56;
                v8 = a1 + 5;
LABEL_53:
                v56 = 0LL;
                if ( v32 )
                  ((void (__fastcall *)(struct IShellItemArray *))v32->lpVtbl->Release)(v32);
                if ( v23 )
                  (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v23 + 16LL))(v23);
                CoTaskMemFree(pv);
                goto LABEL_58;
              }
              v34 = v57;
            }
            *((_QWORD *)v34 + 6) = v32;
            ((void (__fastcall *)(struct IShellItemArray *))v56->lpVtbl->AddRef)(v56);
            goto LABEL_52;
          }
        }
        v52 = v22;
        v45 = (_WORD *)((char *)v25 + *(unsigned __int16 *)v25);
        if ( v45 && *v45 )
          v27 = 4;
        else
          v27 = 6;
      }
      else
      {
        v52 = v22;
        v27 = 15;
      }
      v61 = v27;
      goto LABEL_28;
    }
  }
LABEL_61:
  if ( a4 )
  {
    v36 = 0;
    if ( a3 )
    {
      v37 = punk;
      if ( !punk )
      {
LABEL_78:
        if ( !*a4 && !v36 )
          goto LABEL_67;
        goto LABEL_65;
      }
      if ( *a4 )
      {
LABEL_65:
        *a4 = (int)CChangeNotify::AddInterruptSource((struct CIDLTree **)v12, a3, a5, (struct IShellItem *)v37) >= 0;
        goto LABEL_66;
      }
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, struct CIDLNode ***))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFViewObject,
             &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
             &v58) >= 0 )
      {
        v36 = 1;
        (*((void (__fastcall **)(struct CIDLNode **))*v58 + 2))(v58);
      }
    }
    v37 = punk;
    goto LABEL_78;
  }
LABEL_66:
  v37 = punk;
LABEL_67:
  punk = 0LL;
  if ( v37 )
    ((void (__fastcall *)(IUnknown *))v37->lpVtbl->Release)(v37);
  return 1LL;
}
