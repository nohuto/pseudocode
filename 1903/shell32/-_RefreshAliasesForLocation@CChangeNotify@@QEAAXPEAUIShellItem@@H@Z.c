/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180054530
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800516B4 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180056300 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001BC48 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B4B8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180057880 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180057B10 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180059C60 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180090D24 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ILCloneFirst @ 0x180092830 (ILCloneFirst.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800A34E0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180251A00 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x180252044 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802539A8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  int v7; // edi
  const struct _ITEMIDLIST_RELATIVE *v8; // rdi
  struct IShellItemArray *v9; // rbx
  __int64 **v10; // rsi
  __int64 Kid; // rax
  int v12; // ecx
  unsigned int v13; // ecx
  int v14; // edi
  unsigned __int16 *v15; // rdi
  struct IShellItemArray *v16; // rax
  __int64 v17; // rax
  struct IShellItemArray *v18; // rdi
  const ITEMIDLIST *v19; // rsi
  struct CIDLNode *v20; // r14
  _QWORD *v21; // r12
  _WORD *v22; // rax
  void *v23; // rcx
  int IDList; // eax
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rax
  __int64 **v28; // rax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rax
  _QWORD *v33; // rax
  LPITEMIDLIST v34; // rax
  unsigned int v35; // [rsp+30h] [rbp-49h]
  struct CIDLNode *v36; // [rsp+38h] [rbp-41h] BYREF
  __int64 **v37; // [rsp+40h] [rbp-39h] BYREF
  __int64 v38; // [rsp+48h] [rbp-31h]
  HDPA hdpa; // [rsp+50h] [rbp-29h] BYREF
  struct IShellItemArray *v40; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  struct IDataObject *v42; // [rsp+68h] [rbp-11h] BYREF
  struct CIDLNode *v43; // [rsp+70h] [rbp-9h] BYREF
  struct CIDLNode *v44; // [rsp+78h] [rbp-1h] BYREF
  __int64 v45; // [rsp+80h] [rbp+7h]
  __int64 v46; // [rsp+88h] [rbp+Fh] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IDataObject **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v42);
  if ( !(_DWORD)v42
    || ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v46) < 0 )
  {
    return;
  }
  QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))a2->lpVtbl->QueryInterface;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct CIDLNode **))QueryInterface)(
         a2,
         &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
         &v43) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v43 + 40LL))(v43, &pv);
    (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v43 + 16LL))(v43);
    goto LABEL_5;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
         &v40) >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v40->lpVtbl->GetPropertyDescriptionList)(v40, &pv);
    if ( v7 >= 0 && !pv )
      v7 = -2147024894;
    v23 = v40;
    goto LABEL_65;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0000010e_0000_0000_c000_000000000046,
         &v42) >= 0 )
  {
    IDList = DataObj_GetIDList(v42, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    v23 = v42;
    v7 = IDList;
LABEL_65:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_5:
    if ( v7 >= 0 )
      goto LABEL_6;
  }
  if ( (int)_GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v44) < 0 )
    goto LABEL_46;
  v25 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v44 + 40LL))(v44, &pv);
  (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v44 + 16LL))(v44);
  if ( v25 < 0 )
    goto LABEL_46;
LABEL_6:
  v8 = (const struct _ITEMIDLIST_RELATIVE *)pv;
  v9 = 0LL;
  v10 = (__int64 **)*((_QWORD *)this + 5);
  if ( !pv || !*(_WORD *)pv )
  {
    v12 = 15;
    v43 = (struct CIDLNode *)*((_QWORD *)this + 5);
LABEL_52:
    LODWORD(v42) = v12;
    goto LABEL_11;
  }
  v43 = 0LL;
  Kid = CIDLNode::_GetKid(v10);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v8, &v43, (enum IDLDATAF *)&v42) >= 0 )
    {
      v12 = (int)v42;
      v10 = (__int64 **)v43;
      goto LABEL_11;
    }
  }
  v43 = (struct CIDLNode *)v10;
  v22 = (_WORD *)((char *)v8 + *(unsigned __int16 *)v8);
  if ( v22 && *v22 )
  {
    v12 = 4;
    goto LABEL_52;
  }
  v12 = 6;
  LODWORD(v42) = 6;
LABEL_11:
  if ( (v12 & 0x10000001) == 0 )
  {
    v43 = 0LL;
    goto LABEL_49;
  }
  v13 = v12 & 1 | 0x10000000;
  if ( !v10 )
    goto LABEL_49;
  v35 = v13;
  v37 = v10 + 5;
  v36 = (struct CIDLNode *)v10;
  hdpa = 0LL;
  v38 = 0LL;
  while ( (v13 & 0xF) != 0 || (v13 & 0x10000001) == 0x10000001 )
  {
    if ( (v13 & 0x10000001) == 0x10000001 )
    {
      v9 = (struct IShellItemArray *)*((_QWORD *)v36 + 6);
LABEL_17:
      v14 = 0;
      goto LABEL_18;
    }
    LOBYTE(v26) = CLinkedWalk<CIDLNode>::Step(&v37);
    if ( v26 )
    {
      if ( v38 )
        v27 = v38 + 8;
      else
        v27 = 0LL;
      v13 = v35;
      if ( (v35 & *(_DWORD *)v27) != 0 )
      {
        v9 = *(struct IShellItemArray **)(v27 + 8);
        goto LABEL_17;
      }
    }
    else
    {
      v13 = v35;
      if ( (v35 & 7) != 0 )
      {
        v28 = (__int64 **)*((_QWORD *)v36 + 3);
        v36 = (struct CIDLNode *)v28;
        if ( !v28 )
        {
          v13 = v35 & 0xFFFFFFF8;
          v35 = v13;
          if ( (v13 & 8) == 0 )
            goto LABEL_82;
          v29 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v36);
          v13 = v35;
          if ( v29 )
            goto LABEL_82;
LABEL_88:
          v38 = 0LL;
          v37 = (__int64 **)((char *)v36 + 40);
          goto LABEL_82;
        }
        v38 = 0LL;
        v37 = v28 + 5;
        if ( (v35 & 1) != 0 )
        {
          v13 = v35 & 0xFFFFFFFE;
        }
        else
        {
          if ( (v35 & 3) == 0 )
            goto LABEL_82;
          v13 = v35 & 0xFFFFFFFC;
        }
      }
      else
      {
        if ( (v35 & 8) == 0 )
          goto LABEL_82;
        v30 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v36);
        v13 = v35;
        if ( !v30 )
          goto LABEL_88;
        v13 = v35 & 0xFFFFFFF7;
      }
      v35 = v13;
    }
LABEL_82:
    if ( !v36 )
      break;
  }
  v14 = -2147467259;
LABEL_18:
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v14 < 0 )
    goto LABEL_30;
  if ( !v9 )
    goto LABEL_49;
  ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->AddRef)(v9);
  v15 = (unsigned __int16 *)pv;
  v16 = (struct IShellItemArray *)*((_QWORD *)this + 5);
  if ( !pv || !*(_WORD *)pv )
  {
    v40 = (struct IShellItemArray *)*((_QWORD *)this + 5);
    goto LABEL_27;
  }
  v40 = 0LL;
  v17 = CIDLNode::_GetKid(v16);
  if ( v17 )
  {
    ++*(_DWORD *)(v17 + 8);
    if ( (int)CIDLNode::GetNode(
                (CIDLNode *)(v17 + 8),
                0,
                (const struct _ITEMIDLIST_RELATIVE *)((char *)v15 + *v15),
                (struct CIDLNode **)&v40,
                0LL) >= 0 )
    {
      v16 = v40;
LABEL_27:
      if ( v9 == (struct IShellItemArray *)v16[6].lpVtbl )
      {
        v16[6].lpVtbl = 0LL;
LABEL_29:
        ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
      }
      else
      {
        v45 = 0LL;
        v44 = (struct CIDLNode *)&v16[5];
        while ( 1 )
        {
          LOBYTE(v31) = CLinkedWalk<CIDLNode>::Step((__int64 ***)&v44);
          if ( !v31 )
            break;
          if ( v45 )
            v32 = v45 + 8;
          else
            v32 = 0LL;
          if ( *(struct IShellItemArray **)(v32 + 8) == v9 )
          {
            CLinkedWalk<CIDLData>::Delete(&v44);
            goto LABEL_29;
          }
        }
      }
    }
  }
LABEL_30:
  if ( !v9 )
  {
LABEL_49:
    if ( a3 )
      goto LABEL_31;
    goto LABEL_43;
  }
LABEL_31:
  if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v46 + 24LL))(v46, &v40) < 0 )
    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v40);
  v18 = v40;
  if ( v40 )
  {
    v19 = (const ITEMIDLIST *)pv;
    v20 = (struct CIDLNode *)*((_QWORD *)this + 5);
    if ( pv && *(_WORD *)pv )
    {
      v44 = 0LL;
      v21 = (_QWORD *)CIDLNode::_GetKid(v20);
      if ( v21 )
        goto LABEL_37;
      if ( (int)CIDLNode::_InitSF(v20) >= 0 )
      {
        v33 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v21 = v33;
        if ( v33 )
        {
          *v33 = 0LL;
          v33[1] = 0LL;
          v33[2] = 0LL;
          v33[3] = 0LL;
          v33[4] = 0LL;
          v33[7] = 0LL;
          v33[5] = 0LL;
          v33[6] = 0LL;
          v34 = ILCloneFirst(v19);
          v21[2] = v34;
          v21[4] = v20;
          if ( v34 )
          {
            *v21 = *((_QWORD *)v20 + 4);
            *((_QWORD *)v20 + 4) = v21;
LABEL_37:
            ++*((_DWORD *)v21 + 2);
            if ( (int)CIDLNode::GetNode(
                        (CIDLNode *)(v21 + 1),
                        1,
                        (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + v19->mkid.cb),
                        &v44,
                        0LL) >= 0 )
            {
              v20 = v44;
              goto LABEL_39;
            }
          }
          else
          {
            CLinkedNode<CIDLNode>::`scalar deleting destructor'(v21);
          }
        }
      }
    }
    else
    {
LABEL_39:
      *((_QWORD *)v20 + 6) = v18;
      ((void (__fastcall *)(struct IShellItemArray *))v40->lpVtbl->AddRef)(v40);
    }
    CChangeNotify::_UpdateAliases(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v9, v40);
    v18 = v40;
  }
  v40 = 0LL;
  if ( v18 )
    ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
LABEL_43:
  if ( v9 )
    ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
  CoTaskMemFree(pv);
LABEL_46:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
}
