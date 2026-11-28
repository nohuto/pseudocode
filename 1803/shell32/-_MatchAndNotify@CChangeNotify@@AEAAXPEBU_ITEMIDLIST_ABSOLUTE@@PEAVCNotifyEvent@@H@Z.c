/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18002FD90
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180037090 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180092E94 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800946B4 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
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
  CAnyAlias *v9; // rsi
  struct CIDLNode *v10; // rdx
  int v11; // edi
  int v12; // eax
  struct CIDLNode *v13; // rax
  __int64 v14; // rax
  int v15; // ecx
  int v16; // ecx
  int v17; // edi
  __int64 (__fastcall *v18)(CRegisteredClient *, int); // rax
  int v19; // r8d
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rax
  struct CIDLNode *v23; // rcx
  int v24; // eax
  unsigned int v25; // ecx
  struct _DPA *v26; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v28; // edx
  CAnyAlias *v30; // [rsp+20h] [rbp-48h] BYREF

  v3 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v5 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v5 = 15;
    LODWORD(v30) = v5;
    matched = CIDLTree::_MatchNode(v3, a2, (enum IDLDATAF *)&v30);
    if ( matched )
    {
      v7 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = (_DWORD)v30;
        v7[1] = matched;
        v7[2] = 0LL;
        v7[3] = 0LL;
        v7[4] = 0LL;
        v7[2] = (struct CIDLNode *)((char *)matched + 40);
        v7[3] = 0LL;
        if ( (*(_BYTE *)v7 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v7 + 4), matched) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8, v28);
          return;
        }
        v9 = v30;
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
                goto LABEL_42;
LABEL_20:
              v17 = *(_DWORD *)a3;
              v18 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v9 + 24LL);
              if ( v18 == CRegisteredClient::v_WantsEvent )
              {
                if ( !*((_DWORD *)v9 + 10) && IsWindow(*((HWND *)v9 + 3)) && (v17 & *((_DWORD *)v9 + 4)) != 0 )
                {
                  v20 = *((_DWORD *)v9 + 23);
                  if ( v17 >= 0 )
                    v21 = (v20 & 2) == 0;
                  else
                    v21 = (v20 & 1) == 0;
                  goto LABEL_38;
                }
              }
              else
              {
                if ( v18 == CAnyAlias::v_WantsEvent )
                  v24 = CAnyAlias::v_WantsEvent(v9, v17);
                else
                  v24 = v18(v9, v17);
                v21 = v24 == 0;
LABEL_38:
                if ( !v21 )
                  CCollapsingClient::_MaybeAddEvent(v9, a3, v19);
              }
              goto LABEL_8;
            }
            if ( v12 == 268435457 )
            {
              v9 = (CAnyAlias *)*((_QWORD *)v10 + 6);
              *(_DWORD *)v8 &= 0xEFFFFFFE;
              goto LABEL_20;
            }
            v13 = v8[3];
            if ( v13 )
              break;
            v23 = v8[2];
            v14 = 0LL;
            if ( v23 )
            {
              v14 = *(_QWORD *)v23;
              goto LABEL_13;
            }
LABEL_14:
            v15 = *(_DWORD *)v8;
            if ( v14 )
            {
              v16 = *(_DWORD *)(v14 + 8) & v15;
              if ( v16 )
                v9 = *(CAnyAlias **)(v14 + 16);
              v11 = 0;
              if ( v16 )
                goto LABEL_19;
              v11 = -2147467259;
            }
            else
            {
              if ( (v15 & 7) == 0 )
              {
                if ( (v15 & 8) == 0 )
                  goto LABEL_31;
                if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
                {
                  *(_DWORD *)v8 &= ~8u;
                  goto LABEL_31;
                }
LABEL_53:
                v8[2] = (struct CIDLNode *)((char *)v8[1] + 40);
                v8[3] = 0LL;
                goto LABEL_31;
              }
              v22 = *((_QWORD *)v8[1] + 3);
              v8[1] = (struct CIDLNode *)v22;
              if ( v22 )
              {
                v8[3] = 0LL;
                v8[2] = (struct CIDLNode *)(v22 + 40);
                if ( (v15 & 1) != 0 )
                {
                  *(_DWORD *)v8 = v15 & 0xFFFFFFFE;
                }
                else if ( (v15 & 3) != 0 )
                {
                  *(_DWORD *)v8 = v15 & 0xFFFFFFFC;
                }
                goto LABEL_31;
              }
              v25 = v15 & 0xFFFFFFF8;
              *(_DWORD *)v8 = v25;
              if ( (v25 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
                goto LABEL_53;
            }
LABEL_31:
            v10 = v8[1];
            if ( !v10 )
              goto LABEL_19;
          }
          v14 = *(_QWORD *)v13;
LABEL_13:
          v8[3] = (struct CIDLNode *)v14;
          goto LABEL_14;
        }
LABEL_42:
        v26 = v8[4];
        if ( v26 )
        {
          g_pfn_DPA_DestroyCallback(v26, CQueueItem::AppliesTo, 0LL);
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
