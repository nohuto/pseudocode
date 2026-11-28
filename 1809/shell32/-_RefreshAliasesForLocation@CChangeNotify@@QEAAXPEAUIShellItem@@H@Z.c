/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800419F0 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180094C64 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093758 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A66E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     ILCloneFirst @ 0x1800B1370 (ILCloneFirst.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800C41B0 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18024B2AC (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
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
  __int64 v27; // rdx
  __int64 **v28; // rax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  _QWORD *v34; // r8
  _QWORD *v35; // rcx
  __int64 v36; // rax
  _QWORD *v37; // rax
  LPITEMIDLIST v38; // rax
  unsigned int v39; // [rsp+30h] [rbp-49h]
  struct CIDLNode *v40; // [rsp+38h] [rbp-41h] BYREF
  __int64 **v41; // [rsp+40h] [rbp-39h] BYREF
  __int64 v42; // [rsp+48h] [rbp-31h]
  HDPA hdpa; // [rsp+50h] [rbp-29h] BYREF
  struct IShellItemArray *v44; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  struct IDataObject *v46; // [rsp+68h] [rbp-11h] BYREF
  struct CIDLNode *v47; // [rsp+70h] [rbp-9h] BYREF
  struct CIDLNode *v48; // [rsp+78h] [rbp-1h] BYREF
  _QWORD *v49; // [rsp+80h] [rbp+7h]
  __int64 v50; // [rsp+88h] [rbp+Fh] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IDataObject **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v46);
  if ( !(_DWORD)v46
    || ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v50) < 0 )
  {
    return;
  }
  QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))a2->lpVtbl->QueryInterface;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct CIDLNode **))QueryInterface)(
         a2,
         &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
         &v47) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v47 + 40LL))(v47, &pv);
    (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v47 + 16LL))(v47);
    goto LABEL_5;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
         &v44) >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v44->lpVtbl->GetPropertyDescriptionList)(v44, &pv);
    if ( v7 >= 0 && !pv )
      v7 = -2147024894;
    v23 = v44;
    goto LABEL_64;
  }
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0000010e_0000_0000_c000_000000000046,
         &v46) >= 0 )
  {
    IDList = DataObj_GetIDList(v46, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    v23 = v46;
    v7 = IDList;
LABEL_64:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_5:
    if ( v7 >= 0 )
      goto LABEL_6;
  }
  if ( _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v48) < 0 )
    goto LABEL_45;
  v25 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v48 + 40LL))(v48, &pv);
  (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v48 + 16LL))(v48);
  if ( v25 < 0 )
    goto LABEL_45;
LABEL_6:
  v8 = (const struct _ITEMIDLIST_RELATIVE *)pv;
  v9 = 0LL;
  v10 = (__int64 **)*((_QWORD *)this + 5);
  if ( !pv || !*(_WORD *)pv )
  {
    v47 = (struct CIDLNode *)*((_QWORD *)this + 5);
    v12 = 15;
LABEL_51:
    LODWORD(v46) = v12;
    goto LABEL_11;
  }
  v47 = 0LL;
  Kid = CIDLNode::_GetKid(v10, pv);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v8, &v47, (enum IDLDATAF *)&v46) >= 0 )
    {
      v12 = (int)v46;
      v10 = (__int64 **)v47;
      goto LABEL_11;
    }
  }
  v47 = (struct CIDLNode *)v10;
  v22 = (_WORD *)((char *)v8 + *(unsigned __int16 *)v8);
  if ( v22 && *v22 )
  {
    v12 = 4;
    goto LABEL_51;
  }
  v12 = 6;
  LODWORD(v46) = 6;
LABEL_11:
  if ( (v12 & 0x10000001) == 0 )
  {
    v47 = 0LL;
    goto LABEL_48;
  }
  v13 = v12 & 1 | 0x10000000;
  if ( !v10 )
    goto LABEL_48;
  v40 = (struct CIDLNode *)v10;
  v39 = v13;
  v14 = -2147467259;
  hdpa = 0LL;
  v41 = v10 + 5;
  v42 = 0LL;
  while ( (v13 & 0xF) != 0 || (v13 & 0x10000001) == 0x10000001 )
  {
    if ( (v13 & 0x10000001) == 0x10000001 )
    {
      v14 = 0;
      v9 = (struct IShellItemArray *)*((_QWORD *)v40 + 6);
      break;
    }
    LOBYTE(v26) = CLinkedWalk<CIDLNode>::Step(&v41);
    if ( v26 )
    {
      if ( v42 )
        v27 = v42 + 8;
      else
        v27 = 0LL;
      v13 = v39;
      if ( (*(_DWORD *)v27 & v39) != 0 )
        v9 = *(struct IShellItemArray **)(v27 + 8);
      v14 = 0;
      if ( (*(_DWORD *)v27 & v39) != 0 )
        break;
      v14 = -2147467259;
    }
    else
    {
      v13 = v39;
      if ( (v39 & 7) != 0 )
      {
        v28 = (__int64 **)*((_QWORD *)v40 + 3);
        v40 = (struct CIDLNode *)v28;
        if ( !v28 )
        {
          v13 = v39 & 0xFFFFFFF8;
          v39 = v13;
          if ( (v13 & 8) == 0 )
            goto LABEL_83;
          v29 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v40);
          v13 = v39;
          if ( v29 )
            goto LABEL_83;
LABEL_89:
          v42 = 0LL;
          v41 = (__int64 **)((char *)v40 + 40);
          goto LABEL_83;
        }
        v42 = 0LL;
        v41 = v28 + 5;
        if ( (v39 & 1) != 0 )
        {
          v13 = v39 & 0xFFFFFFFE;
        }
        else
        {
          if ( (v39 & 3) == 0 )
            goto LABEL_83;
          v13 = v39 & 0xFFFFFFFC;
        }
      }
      else
      {
        if ( (v39 & 8) == 0 )
          goto LABEL_83;
        v30 = CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v40);
        v13 = v39;
        if ( !v30 )
          goto LABEL_89;
        v13 = v39 & 0xFFFFFFF7;
      }
      v39 = v13;
    }
LABEL_83:
    if ( !v40 )
      break;
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v14 < 0 )
    goto LABEL_29;
  if ( !v9 )
    goto LABEL_48;
  ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->AddRef)(v9);
  v15 = (unsigned __int16 *)pv;
  v16 = (struct IShellItemArray *)*((_QWORD *)this + 5);
  if ( !pv || !*(_WORD *)pv )
  {
    v44 = (struct IShellItemArray *)*((_QWORD *)this + 5);
    goto LABEL_26;
  }
  v44 = 0LL;
  v17 = CIDLNode::_GetKid(v16, pv);
  if ( v17 )
  {
    ++*(_DWORD *)(v17 + 8);
    if ( (int)CIDLNode::GetNode(
                (CIDLNode *)(v17 + 8),
                0,
                (const struct _ITEMIDLIST_RELATIVE *)((char *)v15 + *v15),
                (struct CIDLNode **)&v44,
                0LL) >= 0 )
    {
      v16 = v44;
LABEL_26:
      if ( v9 == (struct IShellItemArray *)v16[6].lpVtbl )
      {
        v16[6].lpVtbl = 0LL;
LABEL_28:
        ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
      }
      else
      {
        v49 = 0LL;
        v48 = (struct CIDLNode *)&v16[5];
        while ( 1 )
        {
          LOBYTE(v31) = CLinkedWalk<CIDLNode>::Step((__int64 ***)&v48);
          if ( !v31 )
            break;
          v32 = v49;
          v33 = v49 + 1;
          if ( !v49 )
            v33 = 0LL;
          if ( (struct IShellItemArray *)v33[1] == v9 )
          {
            v34 = 0LL;
            v35 = *(_QWORD **)v48;
            if ( *(_QWORD *)v48 )
            {
              while ( v35 != v49 )
              {
                v34 = v35;
                v35 = (_QWORD *)*v35;
                if ( !v35 )
                  goto LABEL_28;
              }
              v36 = *v49;
              if ( v34 )
                *v34 = v36;
              else
                *(_QWORD *)v48 = v36;
              *v32 = 0LL;
              if ( v35 )
                CZeroInitNew::operator delete(v35);
            }
            goto LABEL_28;
          }
        }
      }
    }
  }
LABEL_29:
  if ( !v9 )
  {
LABEL_48:
    if ( a3 )
      goto LABEL_30;
    goto LABEL_42;
  }
LABEL_30:
  if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v50 + 24LL))(v50, &v44) < 0 )
    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v44);
  v18 = v44;
  if ( v44 )
  {
    v19 = (const ITEMIDLIST *)pv;
    v20 = (struct CIDLNode *)*((_QWORD *)this + 5);
    if ( pv && *(_WORD *)pv )
    {
      v48 = 0LL;
      v21 = (_QWORD *)CIDLNode::_GetKid(v20, pv);
      if ( v21 )
        goto LABEL_36;
      if ( (int)CIDLNode::_InitSF(v20) >= 0 )
      {
        v37 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v21 = v37;
        if ( v37 )
        {
          *v37 = 0LL;
          memset_0(v37 + 1, 0, 0x38uLL);
          v21[5] = 0LL;
          v21[6] = 0LL;
          v38 = ILCloneFirst(v19);
          v21[2] = v38;
          v21[4] = v20;
          if ( v38 )
          {
            *v21 = *((_QWORD *)v20 + 4);
            *((_QWORD *)v20 + 4) = v21;
LABEL_36:
            ++*((_DWORD *)v21 + 2);
            if ( (int)CIDLNode::GetNode(
                        (CIDLNode *)(v21 + 1),
                        1,
                        (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + v19->mkid.cb),
                        &v48,
                        0LL) >= 0 )
            {
              v20 = v48;
              goto LABEL_38;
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
LABEL_38:
      *((_QWORD *)v20 + 6) = v18;
      ((void (__fastcall *)(struct IShellItemArray *))v44->lpVtbl->AddRef)(v44);
    }
    CChangeNotify::_UpdateAliases(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v9, v44);
    v18 = v44;
  }
  v44 = 0LL;
  if ( v18 )
    ((void (__fastcall *)(struct IShellItemArray *))v18->lpVtbl->Release)(v18);
LABEL_42:
  if ( v9 )
    ((void (__fastcall *)(struct IShellItemArray *))v9->lpVtbl->Release)(v9);
  CoTaskMemFree(pv);
LABEL_45:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
}
