/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800319AC (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C8B8 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180034EC0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180092ED0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILCloneFirst @ 0x180095160 (ILCloneFirst.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800971B0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009BE5C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18014F020 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  int v7; // edi
  void (*v8)(void); // rax
  struct _ITEMIDLIST_ABSOLUTE **v9; // r8
  const struct _ITEMIDLIST_RELATIVE *v10; // rbx
  struct IShellItemArray *v11; // rdi
  struct CIDLNode *v12; // rsi
  __int64 Kid; // rax
  int v14; // eax
  int v15; // eax
  int v16; // ebx
  unsigned __int16 *v17; // rbx
  struct IShellItemArray *v18; // rax
  __int64 v19; // rax
  struct IShellItemArray *v20; // rsi
  const ITEMIDLIST *v21; // r14
  struct IShellItemArray *v22; // r13
  struct IShellItemArrayVtbl *v23; // r12
  _WORD *v24; // rax
  void *v25; // rcx
  int IDList; // eax
  int v27; // ebx
  struct IShellItemArrayVtbl **v28; // rdx
  struct IShellItemArrayVtbl **v29; // rax
  _QWORD *p_QueryInterface; // r8
  struct IShellItemArrayVtbl *lpVtbl; // rcx
  struct IShellItemArrayVtbl *v32; // rax
  struct IShellItemArrayVtbl *v33; // rax
  LPITEMIDLIST v34; // rax
  int v35; // [rsp+30h] [rbp-49h] BYREF
  struct CIDLNode *v36; // [rsp+38h] [rbp-41h]
  char *v37; // [rsp+40h] [rbp-39h]
  __int64 v38; // [rsp+48h] [rbp-31h]
  HDPA hdpa; // [rsp+50h] [rbp-29h]
  struct IShellItemArray *v40; // [rsp+58h] [rbp-21h] BYREF
  struct CIDLNode *v41; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  struct IShellItemArray *v43; // [rsp+70h] [rbp-9h] BYREF
  struct IShellItemArrayVtbl **v44; // [rsp+78h] [rbp-1h]
  struct IDataObject *v45; // [rsp+80h] [rbp+7h] BYREF
  __int64 v46; // [rsp+88h] [rbp+Fh] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IShellItemArray **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v40);
  if ( (_DWORD)v40
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v46) >= 0 )
  {
    QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))a2->lpVtbl->QueryInterface;
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct CIDLNode **))QueryInterface)(
           a2,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v41) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v40) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v45) < 0 )
        {
LABEL_60:
          if ( _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v43) < 0
            || (v27 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v43->lpVtbl->GetPropertyDescriptionList)(
                        v43,
                        &pv),
                ((void (__fastcall *)(struct IShellItemArray *))v43->lpVtbl->Release)(v43),
                v27 < 0) )
          {
LABEL_41:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
            return;
          }
LABEL_6:
          v10 = (const struct _ITEMIDLIST_RELATIVE *)pv;
          v11 = 0LL;
          v12 = (struct CIDLNode *)*((_QWORD *)this + 5);
          v43 = 0LL;
          if ( pv && *(_WORD *)pv )
          {
            v41 = 0LL;
            Kid = CIDLNode::_GetKid(v12, pv);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v10 + *(unsigned __int16 *)v10);
              if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v10, &v41, (enum IDLDATAF *)&v40) >= 0 )
              {
                v14 = (int)v40;
                v12 = v41;
LABEL_11:
                if ( (v14 & 0x10000001) != 0 )
                {
                  v15 = v14 & 1 | 0x10000000;
                  if ( v12 )
                  {
                    v35 = v15;
                    v36 = v12;
                    v37 = (char *)v12 + 40;
                    hdpa = 0LL;
                    v38 = 0LL;
                    v16 = CIDLMatchMany::Next((CIDLMatchMany *)&v35, (__int64 *)&v43, v9);
                    if ( hdpa )
                    {
                      g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
                      DPA_Destroy(0LL);
                    }
                    v11 = v43;
                    if ( v16 < 0 )
                      goto LABEL_25;
                    if ( v43 )
                    {
                      ((void (__fastcall *)(struct IShellItemArray *))v43->lpVtbl->AddRef)(v43);
                      v17 = (unsigned __int16 *)pv;
                      v18 = (struct IShellItemArray *)*((_QWORD *)this + 5);
                      if ( pv && *(_WORD *)pv )
                      {
                        v41 = 0LL;
                        v19 = CIDLNode::_GetKid(v18, pv);
                        if ( !v19 )
                          goto LABEL_25;
                        ++*(_DWORD *)(v19 + 8);
                        if ( (int)CIDLNode::GetNode(
                                    (CIDLNode *)(v19 + 8),
                                    0,
                                    (const struct _ITEMIDLIST_RELATIVE *)((char *)v17 + *v17),
                                    &v41,
                                    0LL) < 0 )
                          goto LABEL_25;
                        v18 = (struct IShellItemArray *)v41;
                      }
                      else
                      {
                        v41 = (struct CIDLNode *)*((_QWORD *)this + 5);
                      }
                      if ( v11 == (struct IShellItemArray *)v18[6].lpVtbl )
                      {
                        v18[6].lpVtbl = 0LL;
LABEL_24:
                        ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
                      }
                      else
                      {
                        v44 = 0LL;
                        v43 = v18 + 5;
                        while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v43) )
                        {
                          v28 = v44;
                          v29 = v44 + 1;
                          if ( !v44 )
                            v29 = 0LL;
                          if ( v29[1] == (struct IShellItemArrayVtbl *)v11 )
                          {
                            p_QueryInterface = 0LL;
                            lpVtbl = v43->lpVtbl;
                            if ( v43->lpVtbl )
                            {
                              while ( lpVtbl != (struct IShellItemArrayVtbl *)v44 )
                              {
                                p_QueryInterface = &lpVtbl->QueryInterface;
                                lpVtbl = (struct IShellItemArrayVtbl *)lpVtbl->QueryInterface;
                                if ( !lpVtbl )
                                  goto LABEL_24;
                              }
                              v32 = *v44;
                              if ( p_QueryInterface )
                                *p_QueryInterface = v32;
                              else
                                v43->lpVtbl = v32;
                              *v28 = 0LL;
                              if ( lpVtbl )
                                CZeroInitNew::operator delete(lpVtbl);
                            }
                            goto LABEL_24;
                          }
                        }
                      }
LABEL_25:
                      if ( v11 )
                        goto LABEL_26;
                    }
                  }
                }
                if ( !a3 )
                {
LABEL_38:
                  if ( v11 )
                    ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
                  CoTaskMemFree(pv);
                  goto LABEL_41;
                }
LABEL_26:
                if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v46 + 24LL))(v46, &v40) < 0 )
                  CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v40);
                v20 = v40;
                if ( !v40 )
                  goto LABEL_36;
                v21 = (const ITEMIDLIST *)pv;
                v22 = (struct IShellItemArray *)*((_QWORD *)this + 5);
                if ( pv && *(_WORD *)pv )
                {
                  v43 = 0LL;
                  v23 = (struct IShellItemArrayVtbl *)CIDLNode::_GetKid(v22, pv);
                  if ( !v23 )
                  {
                    if ( (int)CIDLNode::_InitSF((CIDLNode *)v22) < 0 )
                      goto LABEL_35;
                    v33 = (struct IShellItemArrayVtbl *)operator new(
                                                          0x40uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
                    v23 = v33;
                    if ( !v33 )
                      goto LABEL_35;
                    v33->QueryInterface = 0LL;
                    memset_0(&v33->AddRef, 0, 0x38uLL);
                    v23->GetPropertyDescriptionList = 0LL;
                    v23->GetAttributes = 0LL;
                    v34 = ILCloneFirst(v21);
                    v23->Release = (ULONG (__stdcall *)(IShellItemArray *))v34;
                    v23->GetPropertyStore = (HRESULT (__stdcall *)(IShellItemArray *, GETPROPERTYSTOREFLAGS, const IID *const, void **))v22;
                    if ( !v34 )
                    {
                      CLinkedNode<CIDLNode>::`scalar deleting destructor'(v23);
                      goto LABEL_35;
                    }
                    v23->QueryInterface = (HRESULT (__stdcall *)(IShellItemArray *, const IID *const, void **))v22[4].lpVtbl;
                    v22[4].lpVtbl = v23;
                  }
                  ++LODWORD(v23->AddRef);
                  if ( (int)CIDLNode::GetNode(
                              (CIDLNode *)&v23->AddRef,
                              1,
                              (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + v21->mkid.cb),
                              (struct CIDLNode **)&v43,
                              0LL) < 0 )
                  {
LABEL_35:
                    CChangeNotify::_UpdateAliases(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v11, v40);
                    v20 = v40;
LABEL_36:
                    v40 = 0LL;
                    if ( v20 )
                      ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
                    goto LABEL_38;
                  }
                  v22 = v43;
                }
                v22[6].lpVtbl = (struct IShellItemArrayVtbl *)v20;
                ((void (__fastcall *)(struct IShellItemArray *))v40->lpVtbl->AddRef)(v40);
                goto LABEL_35;
              }
            }
            v41 = v12;
            v24 = (_WORD *)((char *)v10 + *(unsigned __int16 *)v10);
            if ( !v24 || !*v24 )
            {
              v14 = 6;
              LODWORD(v40) = 6;
              goto LABEL_11;
            }
            v14 = 4;
          }
          else
          {
            v14 = 15;
            v41 = v12;
          }
          LODWORD(v40) = v14;
          goto LABEL_11;
        }
        IDList = DataObj_GetIDList(v45, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv);
        v25 = v45;
        v7 = IDList;
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v40->lpVtbl->GetPropertyDescriptionList)(
               v40,
               &pv);
        if ( v7 >= 0 && !pv )
          v7 = -2147024894;
        v25 = v40;
      }
      v8 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v41 + 40LL))(v41, &pv);
      v8 = *(void (**)(void))(*(_QWORD *)v41 + 16LL);
    }
    v8();
    if ( v7 >= 0 )
      goto LABEL_6;
    goto LABEL_60;
  }
}
