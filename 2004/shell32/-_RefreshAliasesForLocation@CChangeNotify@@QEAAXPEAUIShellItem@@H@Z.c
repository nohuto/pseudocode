/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180065C20
 * Callers:
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180063504 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180067590 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180069B70 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x180061084 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800670B0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800680E0 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18006BD40 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCloneFirst @ 0x180095850 (ILCloneFirst.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180095938 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009CAB4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE0F8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180277FD4 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // rsi
  struct CIDLNode *v10; // rdi
  CIDLNode *v11; // rbx
  int v12; // r14d
  __int64 Kid; // rax
  int v14; // eax
  int v15; // ebx
  struct IShellItemArray *v16; // r15
  const ITEMIDLIST *v17; // r12
  struct CIDLNode *v18; // r14
  _QWORD *v19; // rbx
  int Node; // esi
  unsigned __int16 *v21; // rbx
  CIDLNode *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  _WORD *v25; // rax
  void *v26; // rcx
  int IDList; // eax
  int v28; // ebx
  char *v29; // rax
  LPITEMIDLIST v30; // rax
  struct IShellItemArray *v31; // [rsp+30h] [rbp-39h] BYREF
  CIDLNode *v32; // [rsp+38h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  struct CIDLNode *v34; // [rsp+48h] [rbp-21h] BYREF
  struct IDataObject *v35; // [rsp+50h] [rbp-19h] BYREF
  __int64 v36; // [rsp+58h] [rbp-11h] BYREF
  int v37; // [rsp+60h] [rbp-9h] BYREF
  CIDLNode *v38; // [rsp+68h] [rbp-1h]
  char *v39; // [rsp+70h] [rbp+7h]
  __int64 v40; // [rsp+78h] [rbp+Fh]
  HDPA hdpa; // [rsp+80h] [rbp+17h]

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IShellItemArray **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v31);
  if ( (_DWORD)v31
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v36) >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CIDLNode **))lpVtbl->QueryInterface)(
           a2,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v32) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v31) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v35) < 0 )
        {
LABEL_63:
          if ( _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v34) < 0
            || (v28 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v34 + 40LL))(v34, &pv),
                (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v34 + 16LL))(v34),
                v28 < 0) )
          {
LABEL_35:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            return;
          }
LABEL_6:
          v9 = (const struct _ITEMIDLIST_RELATIVE *)pv;
          v10 = 0LL;
          v11 = (CIDLNode *)*((_QWORD *)this + 5);
          v12 = 268435457;
          v34 = 0LL;
          if ( pv && *(_WORD *)pv )
          {
            v32 = 0LL;
            Kid = CIDLNode::_GetKid(v11, pv);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + *(unsigned __int16 *)v9);
              if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v9, &v32, (enum IDLDATAF *)&v31) >= 0 )
              {
                v14 = (int)v31;
                v11 = v32;
                goto LABEL_11;
              }
            }
            v32 = v11;
            v25 = (_WORD *)((char *)v9 + *(unsigned __int16 *)v9);
            if ( v25 && *v25 )
              v14 = 4;
            else
              v14 = 6;
          }
          else
          {
            v32 = v11;
            v14 = 15;
          }
          LODWORD(v31) = v14;
LABEL_11:
          if ( (v14 & 0x10000001) != 0 )
          {
            v12 = v14 & 1 | 0x10000000;
          }
          else
          {
            v11 = 0LL;
            v32 = 0LL;
          }
          if ( !v11 )
          {
LABEL_18:
            if ( !a3 )
            {
LABEL_32:
              if ( v10 )
                (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v10 + 16LL))(v10);
              CoTaskMemFree(pv);
              goto LABEL_35;
            }
LABEL_19:
            if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v36 + 24LL))(v36, &v31) < 0 )
              CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v31);
            v16 = v31;
            if ( !v31 )
              goto LABEL_30;
            v17 = (const ITEMIDLIST *)pv;
            v18 = (struct CIDLNode *)*((_QWORD *)this + 5);
            if ( !pv || !*(_WORD *)pv )
              goto LABEL_28;
            v34 = 0LL;
            v19 = (_QWORD *)CIDLNode::_GetKid(v18, pv);
            if ( v19 )
            {
LABEL_25:
              ++*((_DWORD *)v19 + 2);
              Node = CIDLNode::GetNode(
                       (CIDLNode *)(v19 + 1),
                       1,
                       (const struct _ITEMIDLIST_RELATIVE *)((char *)v17 + v17->mkid.cb),
                       &v34,
                       0LL);
LABEL_26:
              if ( Node < 0 )
              {
LABEL_29:
                CChangeNotify::_UpdateAliases(
                  this,
                  (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                  (struct IShellItemArray *)v10,
                  v31);
                v16 = v31;
LABEL_30:
                v31 = 0LL;
                if ( v16 )
                  ((void (__fastcall *)(struct IShellItemArray *))v16->lpVtbl->Release)(v16);
                goto LABEL_32;
              }
              v18 = v34;
LABEL_28:
              *((_QWORD *)v18 + 6) = v16;
              ((void (__fastcall *)(struct IShellItemArray *))v31->lpVtbl->AddRef)(v31);
              goto LABEL_29;
            }
            Node = CIDLNode::_InitSF(v18);
            if ( Node < 0 )
              goto LABEL_29;
            v29 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = v29;
            if ( v29 )
            {
              *(_QWORD *)v29 = 0LL;
              *(_OWORD *)(v29 + 8) = 0LL;
              *(_OWORD *)(v29 + 24) = 0LL;
              *(_OWORD *)(v29 + 40) = 0LL;
              *((_QWORD *)v29 + 7) = 0LL;
            }
            else
            {
              v19 = 0LL;
            }
            if ( v19 )
            {
              v30 = ILCloneFirst(v17);
              v19[2] = v30;
              v19[4] = v18;
              if ( v30 )
              {
                *v19 = *((_QWORD *)v18 + 4);
                *((_QWORD *)v18 + 4) = v19;
                goto LABEL_76;
              }
              CLinkedNode<CIDLNode>::`scalar deleting destructor'(v19);
              v19 = 0LL;
            }
            Node = -2147024882;
LABEL_76:
            if ( !v19 )
              goto LABEL_26;
            goto LABEL_25;
          }
          v37 = v12;
          v39 = (char *)v11 + 40;
          v38 = v11;
          hdpa = 0LL;
          v40 = 0LL;
          v15 = CIDLMatchMany::Next((CIDLMatchMany *)&v37, (__int64 *)&v34, v8);
          if ( hdpa )
          {
            g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
          v10 = v34;
          if ( v15 < 0 )
          {
LABEL_45:
            if ( v10 )
              goto LABEL_19;
            goto LABEL_18;
          }
          if ( !v34 )
            goto LABEL_18;
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v34 + 8LL))(v34);
          v21 = (unsigned __int16 *)pv;
          v22 = (CIDLNode *)*((_QWORD *)this + 5);
          if ( pv && *(_WORD *)pv )
          {
            v32 = 0LL;
            v23 = CIDLNode::_GetKid(v22, pv);
            if ( !v23
              || (++*(_DWORD *)(v23 + 8),
                  (int)CIDLNode::GetNode(
                         (CIDLNode *)(v23 + 8),
                         0,
                         (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + *v21),
                         &v32,
                         0LL) < 0) )
            {
              v24 = -2147418113;
LABEL_43:
              if ( v24 >= 0 )
                (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v10 + 16LL))(v10);
              goto LABEL_45;
            }
            v22 = v32;
          }
          else
          {
            v32 = (CIDLNode *)*((_QWORD *)this + 5);
          }
          v24 = CIDLNode::_RemoveData(v22, (__int64)v10);
          goto LABEL_43;
        }
        IDList = DataObj_GetIDList(
                   v35,
                   DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        v26 = v35;
        v7 = IDList;
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v31->lpVtbl->GetPropertyDescriptionList)(
               v31,
               &pv);
        if ( v7 >= 0 && !pv )
          v7 = -2147024894;
        v26 = v31;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(CIDLNode *, LPVOID *))(*(_QWORD *)v32 + 40LL))(v32, &pv);
      (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( v7 >= 0 )
      goto LABEL_6;
    goto LABEL_63;
  }
}
