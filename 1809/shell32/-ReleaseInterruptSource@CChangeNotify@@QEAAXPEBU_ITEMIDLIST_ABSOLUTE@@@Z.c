/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802500D0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18003E830 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x180044B44 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800A8378 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800C3948 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r13d
  struct _ITEMIDLIST_ABSOLUTE *v4; // r12
  struct _DPA *v5; // r15
  struct CIDLNode *v6; // rdi
  int v7; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  _QWORD *Kid; // rax
  int v10; // ecx
  int v11; // r14d
  struct CIDLNode **v12; // rax
  struct CIDLNode **v13; // rbx
  CChangeNotify *v14; // r14
  _QWORD *v15; // rsi
  __int64 v16; // rdx
  unsigned int v17; // edi
  int v18; // eax
  struct CIDLNode *v19; // rcx
  struct CIDLNode *v20; // rcx
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // r15
  __int64 v24; // rsi
  _QWORD *v25; // rdi
  HANDLE v26; // rax
  struct CIDLNode *v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  unsigned int v30; // eax
  CIDLNode *v31; // rcx
  _QWORD *v32; // rax
  int v33; // eax
  _QWORD *v34; // rdi
  int (__fastcall ***v35)(_QWORD, GUID *, CIDLNode **); // rcx
  int (__fastcall **v36)(_QWORD, GUID *, CIDLNode **); // rax
  int v37; // r15d
  __int64 v38; // rax
  void *v39; // rdi
  HANDLE ProcessHeap; // rax
  _WORD *v41; // rax
  unsigned int v42; // edx
  unsigned int v43; // ecx
  __int64 v44; // [rsp+30h] [rbp-39h]
  struct CIDLNode **v45; // [rsp+38h] [rbp-31h]
  HDPA v46; // [rsp+40h] [rbp-29h]
  _QWORD v48[2]; // [rsp+50h] [rbp-19h] BYREF
  CIDLNode *v49; // [rsp+60h] [rbp-9h] BYREF
  struct CIDLNode *v50; // [rsp+68h] [rbp-1h] BYREF
  CIDLNode *v51; // [rsp+70h] [rbp+7h] BYREF
  int v52; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v53; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 6) )
    return;
  v4 = _ILCloneInterruptID(a2, 0LL, 0LL);
  if ( !v4 )
    return;
  v46 = g_pfn_DPA_Create(2);
  v5 = v46;
  if ( !v46 )
    goto LABEL_39;
  v6 = (struct CIDLNode *)*((_QWORD *)this + 6);
  v7 = 1;
  v8 = v4;
  if ( *(_WORD *)v4 )
  {
    v50 = 0LL;
    Kid = CIDLNode::_GetKid((__int64)v6, v4);
    if ( Kid )
    {
      ++*((_DWORD *)Kid + 2);
      v8 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( (int)CIDLNode::GetNode((CIDLNode **)Kid + 1, 0, v8, (CIDLNode ***)&v50, (enum IDLDATAF *)&v52) >= 0 )
      {
        LOBYTE(v10) = v52;
        v6 = v50;
        goto LABEL_8;
      }
    }
    v50 = v6;
    v41 = (_WORD *)((char *)v8 + *(unsigned __int16 *)v8);
    if ( !v41 || (v10 = 4, !*v41) )
      v10 = 6;
  }
  else
  {
    v50 = v6;
    v10 = 15;
  }
  v52 = v10;
LABEL_8:
  if ( (v10 & 1) != 0 )
  {
    v7 = v10 & 1;
  }
  else
  {
    v6 = 0LL;
    v50 = 0LL;
  }
  if ( !v6 )
  {
    v11 = -2147467259;
LABEL_85:
    v13 = 0LL;
    v45 = 0LL;
    goto LABEL_16;
  }
  v11 = -2147024882;
  v12 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v45 = v12;
  v13 = v12;
  if ( v12 )
  {
    *(_DWORD *)v12 = v7;
    v12[1] = v6;
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    v12[2] = (struct CIDLNode *)((char *)v6 + 40);
    v12[3] = 0LL;
  }
  else
  {
    v13 = 0LL;
    v45 = 0LL;
  }
  if ( v13 )
  {
    if ( (*(_BYTE *)v13 & 8) == 0 || (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v13 + 4), v13[1]) >= 0 )
    {
      v11 = 0;
      goto LABEL_16;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v13, v42);
    goto LABEL_85;
  }
LABEL_16:
  if ( v11 < 0 )
    goto LABEL_38;
  v14 = this;
  v15 = v13 + 1;
LABEL_18:
  v16 = *v15;
  v17 = -2147467259;
  if ( *v15 )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)v13 & 0x10000001;
      if ( (*(_DWORD *)v13 & 0xF) == 0 && v18 != 268435457 )
      {
LABEL_28:
        if ( !v17 )
        {
          (*(void (__fastcall **)(CChangeNotify *))(*(_QWORD *)v14 + 8LL))(v14);
          DPA_InsertPtr(v46, 0x7FFFFFFF, v14);
          goto LABEL_18;
        }
        goto LABEL_30;
      }
      if ( v18 == 268435457 )
      {
        v14 = *(CChangeNotify **)(v16 + 48);
        *(_DWORD *)v13 &= 0xEFFFFFFE;
        v17 = 0;
        goto LABEL_28;
      }
      v19 = v13[3];
      if ( v19 )
        break;
      v27 = v13[2];
      v20 = 0LL;
      if ( v27 )
      {
        v20 = *(struct CIDLNode **)v27;
        goto LABEL_23;
      }
LABEL_24:
      if ( v20 )
      {
        v21 = ((unsigned __int64)v20 + 8) & -(__int64)(v20 != 0LL);
        v22 = *(_DWORD *)v21 & *(_DWORD *)v13;
        if ( v22 )
          v14 = *(CChangeNotify **)(v21 + 8);
        v17 = v22 == 0 ? 0x80004005 : 0;
        if ( v22 )
          goto LABEL_28;
      }
      else
      {
        v28 = *(_DWORD *)v13;
        if ( (*(_DWORD *)v13 & 7) == 0 )
        {
          if ( (v28 & 8) == 0 )
            goto LABEL_50;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v13 + 4), v13 + 1) )
          {
            *(_DWORD *)v13 &= ~8u;
            goto LABEL_50;
          }
          goto LABEL_90;
        }
        v29 = *(_QWORD *)(*v15 + 24LL);
        *v15 = v29;
        if ( !v29 )
        {
          v43 = v28 & 0xFFFFFFF8;
          *(_DWORD *)v13 = v43;
          if ( (v43 & 8) == 0 || (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v13 + 4), v13 + 1) )
            goto LABEL_50;
LABEL_90:
          v13[2] = (struct CIDLNode *)(*v15 + 40LL);
          v13[3] = 0LL;
          goto LABEL_50;
        }
        v13[3] = 0LL;
        v13[2] = (struct CIDLNode *)(v29 + 40);
        if ( (v28 & 1) != 0 )
        {
          v30 = v28 & 0xFFFFFFFE;
        }
        else
        {
          if ( (v28 & 3) == 0 )
            goto LABEL_50;
          v30 = v28 & 0xFFFFFFFC;
        }
        *(_DWORD *)v13 = v30;
      }
LABEL_50:
      v16 = *v15;
      if ( !*v15 )
        goto LABEL_28;
    }
    v20 = *(struct CIDLNode **)v19;
LABEL_23:
    v13[3] = v20;
    goto LABEL_24;
  }
LABEL_30:
  if ( *(int *)v46 <= 0 )
    goto LABEL_35;
  v23 = 0LL;
  v44 = 0LL;
  do
  {
    v24 = *(_QWORD *)(v23 + *((_QWORD *)v46 + 1));
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 72LL))(v24, &v53);
    if ( --v53 )
      goto LABEL_33;
    v31 = (CIDLNode *)*((_QWORD *)this + 6);
    if ( !*(_WORD *)v4 )
    {
      v49 = (CIDLNode *)*((_QWORD *)this + 6);
      goto LABEL_56;
    }
    v49 = 0LL;
    v32 = CIDLNode::_GetKid((__int64)v31, v4);
    if ( v32 )
    {
      ++*((_DWORD *)v32 + 2);
      if ( (int)CIDLNode::GetNode(
                  (CIDLNode **)v32 + 1,
                  0,
                  (struct _ITEMIDLIST_ABSOLUTE *)((char *)v4 + *(unsigned __int16 *)v4),
                  (CIDLNode ***)&v49,
                  0LL) >= 0 )
      {
        v31 = v49;
LABEL_56:
        v33 = CIDLNode::_RemoveData(v31, v24);
        goto LABEL_57;
      }
    }
    v33 = -2147418113;
LABEL_57:
    if ( v33 >= 0 )
    {
      v34 = 0LL;
      v48[0] = (char *)this + 64;
      while ( 1 )
      {
        if ( v34 )
        {
          v34 = (_QWORD *)*v34;
        }
        else
        {
          if ( this == (CChangeNotify *)-64LL )
            goto LABEL_71;
          v34 = (_QWORD *)*((_QWORD *)this + 8);
        }
        v48[1] = v34;
        if ( !v34 )
          goto LABEL_71;
        v35 = (int (__fastcall ***)(_QWORD, GUID *, CIDLNode **))v34[1];
        if ( v35 )
        {
          if ( v35 == (int (__fastcall ***)(_QWORD, GUID *, CIDLNode **))v24 )
            break;
          v36 = *v35;
          v51 = 0LL;
          v49 = 0LL;
          if ( (*v36)(v35, &GUID_00000000_0000_0000_c000_000000000046, &v51) >= 0 )
          {
            v37 = (**(__int64 (__fastcall ***)(__int64, GUID *, CIDLNode **))v24)(
                    v24,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v49);
            if ( v37 >= 0 )
              (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v49 + 16LL))(v49);
            (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v51 + 16LL))(v51);
            if ( v37 >= 0 && v51 == v49 )
              break;
          }
        }
      }
      v38 = CLinkedWalk<CIDLNode>::Remove(v48);
      v39 = (void *)v38;
      if ( v38 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v38 + 8));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v39);
      }
LABEL_71:
      v23 = v44;
    }
LABEL_33:
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 80LL))(v24, v53);
    v23 += 8LL;
    ++v2;
    v44 = v23;
  }
  while ( v2 < *(_DWORD *)v46 );
  v13 = v45;
  v5 = v46;
LABEL_35:
  v25 = v13 + 4;
  if ( v13[4] )
  {
    g_pfn_DPA_DestroyCallback(v13[4], CQueueItem::AppliesTo, 0LL);
    *v25 = 0LL;
    DPA_Destroy(0LL);
    *v25 = 0LL;
  }
  v26 = GetProcessHeap();
  HeapFree(v26, 0, v13);
LABEL_38:
  g_pfn_DPA_DestroyCallback(v5, DPA_ReleaseCB<IChildId>, 0LL);
LABEL_39:
  CoTaskMemFree(v4);
}
