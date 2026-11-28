/*
 * XREFs of ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800C3948 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_ResetRelatedInterrupts(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode *v3; // rdi
  const struct _ITEMIDLIST_RELATIVE *v4; // rbx
  int v5; // r14d
  __int64 v6; // rcx
  _QWORD *Kid; // rax
  int v8; // eax
  int v9; // esi
  struct CIDLNode **v10; // rax
  struct CIDLNode **v11; // rbx
  _QWORD *v12; // rdi
  HANDLE ProcessHeap; // rax
  _WORD *v14; // rax
  unsigned int v15; // edx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  struct CIDLNode *v17; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+40h] [rbp-10h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 6);
  v4 = a2;
  if ( !v3 )
    return;
  v5 = 7;
  if ( a2 && *(_WORD *)a2 )
  {
    v6 = *((_QWORD *)this + 6);
    v17 = 0LL;
    Kid = CIDLNode::_GetKid(v6, a2);
    if ( Kid )
    {
      ++*((_DWORD *)Kid + 2);
      v4 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( (int)CIDLNode::GetNode((CIDLNode **)Kid + 1, 0, v4, (CIDLNode ***)&v17, (enum IDLDATAF *)&v18) >= 0 )
      {
        LOBYTE(v8) = v18;
        v3 = v17;
        goto LABEL_7;
      }
    }
    v17 = v3;
    v14 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v4);
    if ( v14 && *v14 )
      v8 = 4;
    else
      v8 = 6;
  }
  else
  {
    v17 = (struct CIDLNode *)*((_QWORD *)this + 6);
    v8 = 15;
  }
  v18 = v8;
LABEL_7:
  if ( (v8 & 7) != 0 )
  {
    v5 = v8 & 7;
  }
  else
  {
    v3 = 0LL;
    v17 = 0LL;
  }
  if ( !v3 )
  {
    v9 = -2147467259;
    goto LABEL_33;
  }
  v9 = -2147024882;
  v10 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)v10 = v5;
    v10[1] = v3;
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[4] = 0LL;
    v10[2] = (struct CIDLNode *)((char *)v3 + 40);
    v10[3] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)v11 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v11 + 4), v11[1]) < 0 )
    {
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v11, v15);
LABEL_33:
      v11 = 0LL;
      goto LABEL_15;
    }
    v9 = 0;
  }
LABEL_15:
  if ( v9 >= 0 )
  {
    while ( !(unsigned int)CIDLMatchMany::Next((CIDLMatchMany *)v11, &v16, a3) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, 0LL);
    if ( v11 )
    {
      v12 = v11 + 4;
      if ( v11[4] )
      {
        g_pfn_DPA_DestroyCallback(v11[4], CQueueItem::AppliesTo, 0LL);
        *v12 = 0LL;
        DPA_Destroy(0LL);
        *v12 = 0LL;
      }
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
  }
}
