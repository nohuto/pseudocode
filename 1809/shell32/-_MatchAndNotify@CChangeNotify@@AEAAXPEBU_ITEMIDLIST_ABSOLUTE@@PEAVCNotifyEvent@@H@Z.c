/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18003A180
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20 (-_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18003A0A0 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18003BF10 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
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
  CCollapsingClient *v9; // r14
  struct CIDLNode *v10; // rdx
  int v11; // edi
  int v12; // eax
  struct CIDLNode *v13; // rax
  __int64 v14; // rax
  int v15; // r8d
  int v16; // ecx
  __int64 v17; // rax
  struct CIDLNode *v18; // rcx
  unsigned int v19; // ecx
  struct _DPA *v20; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v22; // edx
  CCollapsingClient *v24; // [rsp+20h] [rbp-48h] BYREF

  v3 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v5 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v5 = 15;
    LODWORD(v24) = v5;
    matched = CIDLTree::_MatchNode(v3, a2, (enum IDLDATAF *)&v24);
    if ( matched )
    {
      v7 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = (_DWORD)v24;
        v7[1] = matched;
        v7[2] = 0LL;
        v7[3] = 0LL;
        v7[4] = 0LL;
        v7[2] = (struct CIDLNode *)((char *)matched + 40);
        v7[3] = 0LL;
        if ( (*(_BYTE *)v7 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v7 + 4), matched) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8, v22);
          return;
        }
        v9 = v24;
LABEL_8:
        v10 = v8[1];
        v11 = -2147467259;
        if ( v10 )
        {
          while ( 1 )
          {
            v12 = *(_DWORD *)v8 & 0x10000001;
            if ( (*(_DWORD *)v8 & 0xF) == 0 && v12 != 268435457 )
            {
LABEL_19:
              if ( v11 )
                goto LABEL_33;
LABEL_20:
              if ( (*(unsigned int (__fastcall **)(CCollapsingClient *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     *(unsigned int *)a3) )
              {
                CCollapsingClient::_MaybeAddEvent(v9, a3, v15);
              }
              goto LABEL_8;
            }
            if ( v12 == 268435457 )
            {
              v9 = (CCollapsingClient *)*((_QWORD *)v10 + 6);
              *(_DWORD *)v8 &= 0xEFFFFFFE;
              goto LABEL_20;
            }
            v13 = v8[3];
            if ( v13 )
              break;
            v18 = v8[2];
            v14 = 0LL;
            if ( v18 )
            {
              v14 = *(_QWORD *)v18;
              goto LABEL_13;
            }
LABEL_14:
            if ( v14 )
            {
              if ( (*(_DWORD *)v8 & *(_DWORD *)(v14 + 8)) != 0 )
                v9 = *(CCollapsingClient **)(v14 + 16);
              v11 = 0;
              if ( (*(_DWORD *)v8 & *(_DWORD *)(v14 + 8)) != 0 )
                goto LABEL_19;
              v11 = -2147467259;
            }
            else
            {
              v16 = *(_DWORD *)v8;
              if ( (*(_DWORD *)v8 & 7) == 0 )
              {
                if ( (v16 & 8) == 0 )
                  goto LABEL_27;
                if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
                {
                  *(_DWORD *)v8 &= ~8u;
                  goto LABEL_27;
                }
LABEL_43:
                v8[2] = (struct CIDLNode *)((char *)v8[1] + 40);
                v8[3] = 0LL;
                goto LABEL_27;
              }
              v17 = *((_QWORD *)v8[1] + 3);
              v8[1] = (struct CIDLNode *)v17;
              if ( v17 )
              {
                v8[3] = 0LL;
                v8[2] = (struct CIDLNode *)(v17 + 40);
                if ( (v16 & 1) != 0 )
                {
                  *(_DWORD *)v8 = v16 & 0xFFFFFFFE;
                }
                else if ( (v16 & 3) != 0 )
                {
                  *(_DWORD *)v8 = v16 & 0xFFFFFFFC;
                }
                goto LABEL_27;
              }
              v19 = v16 & 0xFFFFFFF8;
              *(_DWORD *)v8 = v19;
              if ( (v19 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
                goto LABEL_43;
            }
LABEL_27:
            v10 = v8[1];
            if ( !v10 )
              goto LABEL_19;
          }
          v14 = *(_QWORD *)v13;
LABEL_13:
          v8[3] = (struct CIDLNode *)v14;
          goto LABEL_14;
        }
LABEL_33:
        v20 = v8[4];
        if ( v20 )
        {
          g_pfn_DPA_DestroyCallback(v20, CQueueItem::AppliesTo, 0LL);
          v8[4] = 0LL;
          DPA_Destroy(0LL);
          v8[4] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
    }
  }
}
