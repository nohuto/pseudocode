/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800324A0 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180036E30 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002E160 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySou.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800341E8 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180038090 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180092E94 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x180092FEC (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800971D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(struct CIDLNode **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r13d
  struct _ITEMIDLIST_ABSOLUTE *v4; // r12
  struct _DPA *v5; // r15
  struct CIDLNode *v6; // rdi
  int v7; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  __int64 Kid; // rax
  int v10; // ecx
  int v11; // r14d
  int *v12; // rax
  unsigned int *v13; // rbx
  int *v14; // r14
  _DWORD *v15; // rdi
  __int64 v16; // rdx
  unsigned int v17; // esi
  unsigned int v18; // ecx
  int v19; // eax
  __int64 *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  CIDLNode *v25; // rbx
  __int64 v26; // rsi
  __int64 (__fastcall ***v27)(__int64, __int64, CIDLNode **); // r14
  _QWORD *v28; // rdi
  HANDLE v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rax
  unsigned int v32; // eax
  CIDLNode *v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  _QWORD *v36; // rdi
  __int64 (__fastcall ***v37)(__int64, __int64, CIDLNode **); // rcx
  __int64 (__fastcall **v38)(__int64, __int64, CIDLNode **); // rax
  __int64 (__fastcall *v39)(__int64, __int64, CIDLNode **); // rax
  int v40; // eax
  __int64 (__fastcall *v41)(__int64, __int64, CIDLNode **); // rax
  int v42; // eax
  int v43; // esi
  void (*v44)(void); // rax
  void (*v45)(void); // rax
  __int64 v46; // rax
  __int64 v47; // r10
  void *v48; // rdi
  __int64 v49; // rcx
  void (*v50)(void); // rax
  HANDLE ProcessHeap; // rax
  _WORD *v52; // rax
  unsigned int v53; // edx
  unsigned int v54; // ecx
  __int64 v55; // [rsp+30h] [rbp-50h]
  int *p; // [rsp+38h] [rbp-48h]
  struct _DPA *v57; // [rsp+40h] [rbp-40h]
  _QWORD v58[2]; // [rsp+48h] [rbp-38h] BYREF
  CIDLNode *v59; // [rsp+58h] [rbp-28h] BYREF
  struct CIDLNode *v60; // [rsp+60h] [rbp-20h] BYREF
  CIDLNode *v61; // [rsp+68h] [rbp-18h] BYREF
  int v62; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v63; // [rsp+74h] [rbp-Ch] BYREF

  v2 = 0;
  v59 = (CIDLNode *)this;
  if ( !this[6] )
    return;
  v4 = _ILCloneInterruptID(a2, 0LL, 0LL);
  if ( !v4 )
    return;
  v57 = g_pfn_DPA_Create(2);
  v5 = v57;
  if ( !v57 )
    goto LABEL_39;
  v6 = this[6];
  v7 = 1;
  v8 = v4;
  if ( *(_WORD *)v4 )
  {
    v60 = 0LL;
    Kid = CIDLNode::_GetKid(v6, v4);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v8 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v8, &v60, (enum IDLDATAF *)&v62) >= 0 )
      {
        LOBYTE(v10) = v62;
        v6 = v60;
        goto LABEL_8;
      }
    }
    v60 = v6;
    v52 = (_WORD *)((char *)v8 + *(unsigned __int16 *)v8);
    if ( !v52 || (v10 = 4, !*v52) )
      v10 = 6;
  }
  else
  {
    v60 = v6;
    v10 = 15;
  }
  v62 = v10;
LABEL_8:
  if ( (v10 & 1) != 0 )
  {
    v7 = v10 & 1;
  }
  else
  {
    v6 = 0LL;
    v60 = 0LL;
  }
  if ( !v6 )
  {
    v11 = -2147467259;
LABEL_96:
    v13 = 0LL;
    p = 0LL;
    goto LABEL_16;
  }
  v11 = -2147024882;
  v12 = (int *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  p = v12;
  v13 = (unsigned int *)v12;
  if ( v12 )
  {
    *v12 = v7;
    *((_QWORD *)v12 + 1) = v6;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 2) = (char *)v6 + 40;
    *((_QWORD *)v12 + 3) = 0LL;
  }
  else
  {
    v13 = 0LL;
    p = 0LL;
  }
  if ( v13 )
  {
    if ( (*(_BYTE *)v13 & 8) == 0
      || (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v13 + 8), *((struct CIDLNode **)v13 + 1)) >= 0 )
    {
      v11 = 0;
      goto LABEL_16;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v13, v53);
    goto LABEL_96;
  }
LABEL_16:
  if ( v11 < 0 )
    goto LABEL_38;
  v14 = p;
  v15 = v13 + 2;
LABEL_18:
  v16 = *(_QWORD *)v15;
  v17 = -2147467259;
  if ( *(_QWORD *)v15 )
  {
    while ( 1 )
    {
      v18 = *v13;
      v19 = *v13 & 0x10000001;
      if ( (*v13 & 0xF) == 0 && v19 != 268435457 )
      {
LABEL_28:
        if ( !v17 )
        {
          (*(void (__fastcall **)(int *))(*(_QWORD *)v14 + 8LL))(v14);
          DPA_InsertPtr(v57, 0x7FFFFFFF, v14);
          goto LABEL_18;
        }
        goto LABEL_30;
      }
      if ( v19 == 268435457 )
      {
        v14 = *(int **)(v16 + 48);
        *v13 = v18 & 0xEFFFFFFE;
        v17 = 0;
        goto LABEL_28;
      }
      v20 = (__int64 *)*((_QWORD *)v13 + 3);
      if ( v20 )
        break;
      v30 = (__int64 *)*((_QWORD *)v13 + 2);
      v21 = 0LL;
      if ( v30 )
      {
        v21 = *v30;
        goto LABEL_23;
      }
LABEL_24:
      if ( v21 )
      {
        v22 = v21 + 8;
        v23 = -v21;
        v24 = *(_DWORD *)(v22 & -(__int64)(v23 != 0)) & v18;
        if ( v24 )
          v14 = *(int **)((v22 & -(__int64)(v23 != 0)) + 8);
        v17 = v24 == 0 ? 0x80004005 : 0;
        if ( v24 )
          goto LABEL_28;
      }
      else
      {
        if ( (v18 & 7) == 0 )
        {
          if ( (v18 & 8) == 0 )
            goto LABEL_50;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v13 + 8), (struct CIDLNode **)v13 + 1) )
          {
            *v13 &= ~8u;
            goto LABEL_50;
          }
          goto LABEL_101;
        }
        v31 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
        *(_QWORD *)v15 = v31;
        if ( !v31 )
        {
          v54 = v18 & 0xFFFFFFF8;
          *v13 = v54;
          if ( (v54 & 8) == 0
            || (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v13 + 8), (struct CIDLNode **)v13 + 1) )
          {
            goto LABEL_50;
          }
LABEL_101:
          *((_QWORD *)v13 + 2) = *(_QWORD *)v15 + 40LL;
          *((_QWORD *)v13 + 3) = 0LL;
          goto LABEL_50;
        }
        *((_QWORD *)v13 + 3) = 0LL;
        *((_QWORD *)v13 + 2) = v31 + 40;
        if ( (v18 & 1) != 0 )
        {
          v32 = v18 & 0xFFFFFFFE;
        }
        else
        {
          if ( (v18 & 3) == 0 )
            goto LABEL_50;
          v32 = v18 & 0xFFFFFFFC;
        }
        *v13 = v32;
      }
LABEL_50:
      v16 = *(_QWORD *)v15;
      if ( !*(_QWORD *)v15 )
        goto LABEL_28;
    }
    v21 = *v20;
LABEL_23:
    *((_QWORD *)v13 + 3) = v21;
    goto LABEL_24;
  }
LABEL_30:
  if ( *(int *)v57 <= 0 )
    goto LABEL_35;
  v25 = v59;
  v26 = 0LL;
  v55 = 0LL;
  do
  {
    v27 = *(__int64 (__fastcall ****)(__int64, __int64, CIDLNode **))(v26 + *((_QWORD *)v5 + 1));
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CIDLNode **), unsigned int *))(*v27)[9])(v27, &v63);
    if ( --v63 )
      goto LABEL_33;
    v33 = (CIDLNode *)*((_QWORD *)v25 + 6);
    if ( !*(_WORD *)v4 )
    {
      v59 = (CIDLNode *)*((_QWORD *)v25 + 6);
      goto LABEL_56;
    }
    v59 = 0LL;
    v34 = CIDLNode::_GetKid(v33, v4);
    if ( v34 )
    {
      ++*(_DWORD *)(v34 + 8);
      if ( (int)CIDLNode::GetNode(
                  (CIDLNode *)(v34 + 8),
                  0,
                  (struct _ITEMIDLIST_ABSOLUTE *)((char *)v4 + *(unsigned __int16 *)v4),
                  &v59,
                  0LL) >= 0 )
      {
        v33 = v59;
LABEL_56:
        v35 = CIDLNode::_RemoveData(v33, (__int64)v27);
        goto LABEL_57;
      }
    }
    v35 = -2147418113;
LABEL_57:
    if ( v35 >= 0 )
    {
      v36 = 0LL;
      v58[0] = (char *)v25 + 64;
      while ( 1 )
      {
        if ( v36 )
        {
          v36 = (_QWORD *)*v36;
        }
        else
        {
          if ( v25 == (CIDLNode *)-64LL )
            goto LABEL_81;
          v36 = (_QWORD *)*((_QWORD *)v25 + 8);
        }
        v58[1] = v36;
        if ( !v36 )
          goto LABEL_81;
        v37 = (__int64 (__fastcall ***)(__int64, __int64, CIDLNode **))v36[1];
        if ( v37 )
        {
          if ( v37 == v27 )
            break;
          v38 = *v37;
          v59 = 0LL;
          v61 = 0LL;
          v39 = *v38;
          v40 = (char *)v39 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface
              ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
                  (__int64)v37,
                  (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                  &v59)
              : v39((__int64)v37, (__int64)&GUID_00000000_0000_0000_c000_000000000046, &v59);
          if ( v40 >= 0 )
          {
            v41 = **v27;
            if ( (char *)v41 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface )
              v42 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
                      (__int64)v27,
                      (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                      &v61);
            else
              v42 = v41((__int64)v27, (__int64)&GUID_00000000_0000_0000_c000_000000000046, &v61);
            v43 = v42;
            if ( v42 >= 0 )
            {
              v44 = *(void (**)(void))(*(_QWORD *)v61 + 16LL);
              if ( (char *)v44 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
                  (__int64)v61,
                  (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release);
              else
                v44();
            }
            v45 = *(void (**)(void))(*(_QWORD *)v59 + 16LL);
            if ( (char *)v45 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
                (__int64)v59,
                (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release);
            else
              v45();
            if ( v43 >= 0 && v59 == v61 )
              break;
          }
        }
      }
      v46 = CLinkedWalk<CIDLNode>::Remove(v58);
      v48 = (void *)v46;
      if ( v46 )
      {
        v49 = *(_QWORD *)(v46 + 8);
        if ( v49 )
        {
          *(_QWORD *)(v46 + 8) = v47;
          v50 = *(void (**)(void))(*(_QWORD *)v49 + 16LL);
          if ( (char *)v50 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release(
              v49,
              (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::Release);
          else
            v50();
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v48);
      }
LABEL_81:
      v5 = v57;
      v26 = v55;
    }
LABEL_33:
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CIDLNode **), _QWORD))(*v27)[10])(v27, v63);
    v26 += 8LL;
    ++v2;
    v55 = v26;
  }
  while ( v2 < *(_DWORD *)v5 );
  v13 = (unsigned int *)p;
LABEL_35:
  v28 = v13 + 8;
  if ( *((_QWORD *)v13 + 4) )
  {
    g_pfn_DPA_DestroyCallback(*((HDPA *)v13 + 4), CQueueItem::AppliesTo, 0LL);
    *v28 = 0LL;
    DPA_Destroy(0LL);
    *v28 = 0LL;
  }
  v29 = GetProcessHeap();
  HeapFree(v29, 0, v13);
LABEL_38:
  g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
LABEL_39:
  CoTaskMemFree(v4);
}
