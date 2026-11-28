/*
 * XREFs of ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180094C64 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800C631C (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x18003E830 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004942C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800C3948 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C7D18 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::AddInterruptSource(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IShellItem *a4)
{
  struct CIDLTree **v4; // rdi
  unsigned int InterruptSource; // esi
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  struct IShellItem *v10; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v11; // r15
  int v12; // r14d
  struct CIDLNode *v13; // rdi
  int v14; // r12d
  const struct _ITEMIDLIST_RELATIVE *v15; // rbx
  __int64 Kid; // rax
  int v17; // eax
  struct CIDLNode **v18; // rax
  struct CIDLNode **v19; // rbx
  struct CIDLNode *v20; // r14
  _QWORD *v21; // rsi
  __int64 v22; // rdx
  unsigned int v23; // edi
  int v24; // eax
  struct CIDLNode *v25; // rcx
  struct CIDLNode *v26; // rcx
  __int64 v27; // rdx
  int v28; // ecx
  _QWORD *v29; // rdi
  HANDLE ProcessHeap; // rax
  struct CIDLNode *v32; // rax
  int v33; // ecx
  __int64 v34; // rax
  unsigned int v35; // eax
  _WORD *v36; // rax
  bool v37; // zf
  unsigned int v38; // edx
  unsigned int v39; // ecx
  struct CIDLNode *v40; // [rsp+30h] [rbp-38h] BYREF
  int v41; // [rsp+38h] [rbp-30h] BYREF
  int v42; // [rsp+40h] [rbp-28h] BYREF
  int v43; // [rsp+48h] [rbp-20h] BYREF

  v4 = (struct CIDLTree **)((char *)this + 48);
  v42 = a3;
  InterruptSource = -2147024882;
  if ( !*((_QWORD *)this + 6) )
  {
    CIDLTree::Create(v4);
    if ( !*v4 )
      return InterruptSource;
  }
  v9 = _ILCloneInterruptID(a2, &v42, a4);
  v11 = v9;
  if ( !v9 )
    return InterruptSource;
  v12 = 1;
  v13 = *v4;
  v14 = 0;
  v15 = v9;
  if ( *(_WORD *)v9 )
  {
    v40 = 0LL;
    Kid = CIDLNode::_GetKid(v13, v9);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v11 + *(unsigned __int16 *)v15);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v15, &v40, (enum IDLDATAF *)&v41) >= 0 )
      {
        LOBYTE(v17) = v41;
        v13 = v40;
        goto LABEL_7;
      }
    }
    v40 = v13;
    v36 = (_WORD *)((char *)v15 + *(unsigned __int16 *)v15);
    if ( !v36 || (v37 = *v36 == 0, v17 = 4, v37) )
      v17 = 6;
  }
  else
  {
    v40 = v13;
    v17 = 15;
  }
  v41 = v17;
LABEL_7:
  if ( (v17 & 1) != 0 )
  {
    v12 = v17 & 1;
  }
  else
  {
    v13 = 0LL;
    v40 = 0LL;
  }
  if ( !v13 )
  {
    InterruptSource = -2147467259;
LABEL_49:
    v19 = 0LL;
    goto LABEL_15;
  }
  v18 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v18;
  if ( v18 )
  {
    *(_DWORD *)v18 = v12;
    v18[1] = v13;
    v18[2] = 0LL;
    v18[3] = 0LL;
    v18[4] = 0LL;
    v18[2] = (struct CIDLNode *)((char *)v13 + 40);
    v18[3] = 0LL;
  }
  else
  {
    v19 = 0LL;
  }
  if ( v19 )
  {
    if ( (*(_BYTE *)v19 & 8) == 0 || (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v19 + 4), v19[1]) >= 0 )
    {
      InterruptSource = 0;
      goto LABEL_15;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v19, v38);
    goto LABEL_49;
  }
LABEL_15:
  if ( (InterruptSource & 0x80000000) != 0 )
    goto LABEL_46;
  v20 = v40;
  v21 = v19 + 1;
LABEL_17:
  v22 = *v21;
  v23 = -2147467259;
  if ( *v21 )
  {
    while ( 1 )
    {
      v24 = *(_DWORD *)v19 & 0x10000001;
      if ( (*(_DWORD *)v19 & 0xF) == 0 && v24 != 268435457 )
      {
LABEL_27:
        if ( v23 )
          goto LABEL_29;
        v14 = 1;
        (*(void (__fastcall **)(struct CIDLNode *, int *, _QWORD))(*(_QWORD *)v20 + 72LL))(v20, &v43, 0LL);
        (*(void (__fastcall **)(struct CIDLNode *, _QWORD))(*(_QWORD *)v20 + 80LL))(v20, (unsigned int)(v43 + 1));
        goto LABEL_17;
      }
      if ( v24 == 268435457 )
      {
        v20 = *(struct CIDLNode **)(v22 + 48);
        *(_DWORD *)v19 &= 0xEFFFFFFE;
        v23 = 0;
        goto LABEL_27;
      }
      v25 = v19[3];
      if ( v25 )
        break;
      v32 = v19[2];
      v26 = 0LL;
      if ( v32 )
      {
        v26 = *(struct CIDLNode **)v32;
        goto LABEL_22;
      }
LABEL_23:
      if ( v26 )
      {
        v27 = ((unsigned __int64)v26 + 8) & -(__int64)(v26 != 0LL);
        v28 = *(_DWORD *)v19 & *(_DWORD *)v27;
        if ( v28 )
          v20 = *(struct CIDLNode **)(v27 + 8);
        v23 = v28 == 0 ? 0x80004005 : 0;
        if ( v28 )
          goto LABEL_27;
      }
      else
      {
        v33 = *(_DWORD *)v19;
        if ( (*(_DWORD *)v19 & 7) == 0 )
        {
          if ( (v33 & 8) == 0 )
            goto LABEL_44;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
          {
            *(_DWORD *)v19 &= ~8u;
            goto LABEL_44;
          }
          goto LABEL_64;
        }
        v34 = *(_QWORD *)(*v21 + 24LL);
        *v21 = v34;
        if ( !v34 )
        {
          v39 = v33 & 0xFFFFFFF8;
          *(_DWORD *)v19 = v39;
          if ( (v39 & 8) == 0 || (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
            goto LABEL_44;
LABEL_64:
          v19[2] = (struct CIDLNode *)(*v21 + 40LL);
          v19[3] = 0LL;
          goto LABEL_44;
        }
        v19[3] = 0LL;
        v19[2] = (struct CIDLNode *)(v34 + 40);
        if ( (v33 & 1) != 0 )
        {
          v35 = v33 & 0xFFFFFFFE;
        }
        else
        {
          if ( (v33 & 3) == 0 )
            goto LABEL_44;
          v35 = v33 & 0xFFFFFFFC;
        }
        *(_DWORD *)v19 = v35;
      }
LABEL_44:
      v22 = *v21;
      if ( !*v21 )
        goto LABEL_27;
    }
    v26 = *(struct CIDLNode **)v25;
LABEL_22:
    v19[3] = v26;
    goto LABEL_23;
  }
LABEL_29:
  v29 = v19 + 4;
  if ( v19[4] )
  {
    g_pfn_DPA_DestroyCallback(v19[4], CQueueItem::AppliesTo, 0LL);
    *v29 = 0LL;
    DPA_Destroy(0LL);
    *v29 = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v19);
  if ( v14 )
  {
    InterruptSource = 0;
    goto LABEL_33;
  }
LABEL_46:
  InterruptSource = CChangeNotify::_CreateInterruptSource(this, v11, v42, v10);
LABEL_33:
  CoTaskMemFree(v11);
  return InterruptSource;
}
