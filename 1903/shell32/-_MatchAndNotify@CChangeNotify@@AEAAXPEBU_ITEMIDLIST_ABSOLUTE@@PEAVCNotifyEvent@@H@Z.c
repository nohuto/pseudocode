/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180051C90
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180056300 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800552E0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18005A3BC (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18008BCC0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802539A8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180256CEC (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3)
{
  CIDLTree *v3; // rcx
  int v5; // eax
  struct CIDLNode *matched; // rdi
  struct CIDLNode **v7; // rax
  struct CIDLNode **v8; // rbx
  struct CIDLNode *i; // rdx
  int v10; // eax
  struct CIDLNode *v11; // rcx
  __int64 v12; // rcx
  CCollapsingClient *v13; // rdi
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rax
  struct _DPA *v17; // rcx
  unsigned int v18; // ecx
  unsigned int v19; // edx
  int v21[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v5 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v5 = 15;
    v21[0] = v5;
    matched = CIDLTree::_MatchNode(v3, a2, (enum IDLDATAF *)v21);
    if ( matched )
    {
      v7 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = v21[0];
        v7[1] = matched;
        v7[4] = 0LL;
        v7[2] = (struct CIDLNode *)((char *)matched + 40);
        v7[3] = 0LL;
        if ( (*(_BYTE *)v7 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v7 + 4), matched) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8, v19);
          return;
        }
LABEL_7:
        for ( i = v8[1]; i; i = v8[1] )
        {
          v10 = *(_DWORD *)v8 & 0x10000001;
          if ( (*(_DWORD *)v8 & 0xF) == 0 && v10 != 268435457 )
            break;
          if ( v10 == 268435457 )
          {
            v13 = (CCollapsingClient *)*((_QWORD *)i + 6);
            *(_DWORD *)v8 &= 0xEFFFFFFE;
LABEL_14:
            if ( (*(unsigned int (__fastcall **)(CCollapsingClient *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   *(unsigned int *)a3) )
            {
              CCollapsingClient::_MaybeAddEvent(v13, a3, v14);
            }
            goto LABEL_7;
          }
          v11 = v8[3];
          if ( (v11 || (v11 = v8[2]) != 0LL) && (v12 = *(_QWORD *)v11, (v8[3] = (struct CIDLNode *)v12) != 0LL) )
          {
            if ( (*(_DWORD *)v8 & *(_DWORD *)(v12 + 8)) != 0 )
            {
              v13 = *(CCollapsingClient **)(v12 + 16);
              goto LABEL_14;
            }
          }
          else
          {
            v15 = *(_DWORD *)v8;
            if ( (*(_DWORD *)v8 & 7) == 0 )
            {
              if ( (v15 & 8) == 0 )
                continue;
              if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              {
                *(_DWORD *)v8 &= ~8u;
                continue;
              }
LABEL_36:
              v8[2] = (struct CIDLNode *)((char *)v8[1] + 40);
              v8[3] = 0LL;
              continue;
            }
            v16 = *((_QWORD *)v8[1] + 3);
            v8[1] = (struct CIDLNode *)v16;
            if ( v16 )
            {
              v8[3] = 0LL;
              v8[2] = (struct CIDLNode *)(v16 + 40);
              if ( (v15 & 1) != 0 )
              {
                *(_DWORD *)v8 = v15 & 0xFFFFFFFE;
              }
              else if ( (v15 & 3) != 0 )
              {
                *(_DWORD *)v8 = v15 & 0xFFFFFFFC;
              }
              continue;
            }
            v18 = v15 & 0xFFFFFFF8;
            *(_DWORD *)v8 = v18;
            if ( (v18 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              goto LABEL_36;
          }
        }
        v17 = v8[4];
        if ( v17 )
        {
          g_pfn_DPA_DestroyCallback(v17, CQueueItem::AppliesTo, 0LL);
          v8[4] = 0LL;
          DPA_Destroy(0LL);
          v8[4] = 0LL;
        }
        operator delete(v8, 0x28uLL);
      }
    }
  }
}
