/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18003BF10 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180037710 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003AE40 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18003E220 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        int a4)
{
  struct CIDLNode *v4; // rdi
  int v5; // r13d
  unsigned int v7; // r15d
  __int64 v8; // rax
  int v9; // esi
  int v10; // r15d
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  __int64 Kid; // rax
  int v13; // eax
  int v14; // edi
  const struct _ITEMIDLIST_RELATIVE *v15; // rbx
  struct CIDLNode *v16; // rsi
  __int64 v17; // rax
  struct CIDLNode **v18; // rax
  struct CIDLNode **v19; // rbx
  struct CIDLNode *v20; // rdx
  int v21; // eax
  struct CIDLNode *v22; // rcx
  struct CIDLNode *v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  __int64 v26; // rax
  struct _DPA *v27; // rcx
  HANDLE v28; // rax
  unsigned int v30; // ecx
  int (__fastcall ***v31)(_QWORD, GUID *, LPVOID *); // r9
  struct CIDLNode **v32; // rax
  struct CIDLNode **v33; // rbx
  unsigned int v34; // edx
  struct CIDLNode *i; // rcx
  int v36; // edx
  int v37; // eax
  struct CIDLNode *v38; // rcx
  struct CIDLNode *v39; // rax
  struct _DPA *v40; // rcx
  struct CIDLNode *v41; // rax
  struct _DPA *v42; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v44; // rcx
  struct CIDLNode *v45; // rcx
  char *v46; // rbx
  __int64 v47; // r8
  int v48; // eax
  __int64 *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r8
  struct _ITEMIDLIST_ABSOLUTE *v52; // rax
  struct _ITEMIDLIST_ABSOLUTE *v53; // rdi
  __int64 *v54; // rax
  int v55; // ecx
  __int64 v56; // rax
  unsigned int v57; // ecx
  struct _DPA *v58; // rcx
  HANDLE v59; // rax
  __int64 v60; // rax
  _WORD *v61; // rax
  _WORD *v62; // rax
  unsigned int v64; // edx
  struct CIDLNode *v69; // [rsp+48h] [rbp-28h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-20h] BYREF
  int v71; // [rsp+58h] [rbp-18h] BYREF

  v4 = *(struct CIDLNode **)(a1 + 48);
  v5 = a4;
  v7 = a2;
  v8 = a1;
  if ( v4 )
  {
    v9 = 8;
    v10 = 4;
    if ( (a2 & 2) == 0 )
      v9 = 1;
    v11 = a3;
    if ( a3 && *(_WORD *)a3 )
    {
      v69 = 0LL;
      Kid = CIDLNode::_GetKid(v4, a3);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v11 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *(unsigned __int16 *)v11);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v11, &v69, (enum IDLDATAF *)&v71) >= 0 )
        {
          v13 = v71;
          v4 = v69;
          goto LABEL_9;
        }
      }
      v69 = v4;
      v61 = (_WORD *)((char *)v11 + *(unsigned __int16 *)v11);
      if ( v61 && *v61 )
        v13 = 4;
      else
        v13 = 6;
    }
    else
    {
      v69 = *(struct CIDLNode **)(a1 + 48);
      v13 = 15;
    }
    v71 = v13;
LABEL_9:
    if ( (v13 & v9) != 0 )
    {
      v9 &= v13 | 0x10000008;
    }
    else
    {
      v4 = 0LL;
      v69 = 0LL;
    }
    if ( v4 )
    {
      v32 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v33 = v32;
      if ( v32 )
      {
        *(_DWORD *)v32 = v9;
        v32[1] = v4;
        v32[2] = 0LL;
        v32[3] = 0LL;
        v32[4] = 0LL;
        v32[2] = (struct CIDLNode *)((char *)v4 + 40);
        v32[3] = 0LL;
        if ( (*(_BYTE *)v32 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v32 + 4), v4) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v33, v34);
        }
        else
        {
LABEL_53:
          for ( i = v33[1]; i; i = v33[1] )
          {
            v36 = *(_DWORD *)v33;
            v37 = *(_DWORD *)v33 & 0x10000001;
            if ( (*(_DWORD *)v33 & 0xF) == 0 && v37 != 268435457 )
              break;
            if ( v37 == 268435457 )
            {
              v44 = *((_QWORD *)i + 6);
              *(_DWORD *)v33 = v36 & 0xEFFFFFFE;
              goto LABEL_75;
            }
            v38 = v33[3];
            if ( v38 )
            {
              v38 = *(struct CIDLNode **)v38;
            }
            else
            {
              v39 = v33[2];
              if ( !v39 )
                goto LABEL_60;
              v38 = *(struct CIDLNode **)v39;
            }
            v33[3] = v38;
LABEL_60:
            if ( v38 )
            {
              if ( (v36 & *((_DWORD *)v38 + 2)) != 0 )
              {
                v44 = *((_QWORD *)v38 + 2);
LABEL_75:
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 56LL))(v44, a2);
                goto LABEL_53;
              }
            }
            else if ( (v36 & 7) != 0 )
            {
              v60 = *((_QWORD *)v33[1] + 3);
              v33[1] = (struct CIDLNode *)v60;
              if ( v60 )
              {
                v33[3] = 0LL;
                v33[2] = (struct CIDLNode *)(v60 + 40);
                if ( (v36 & 1) != 0 )
                {
                  *(_DWORD *)v33 = v36 & 0xFFFFFFFE;
                }
                else if ( (v36 & 3) != 0 )
                {
                  *(_DWORD *)v33 = v36 & 0xFFFFFFFC;
                }
                continue;
              }
              *(_DWORD *)v33 = v36 & 0xFFFFFFF8;
              if ( (v36 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v33 + 4), v33 + 1) )
              {
                v41 = v33[1];
LABEL_67:
                v33[2] = (struct CIDLNode *)((char *)v41 + 40);
                v33[3] = 0LL;
              }
            }
            else if ( (v36 & 8) != 0 )
            {
              v40 = v33[4];
              if ( v40 && *(int *)v40 > 0 )
                v41 = (struct CIDLNode *)g_pfn_DPA_DeletePtr(v40, *(_DWORD *)v40 - 1);
              else
                v41 = 0LL;
              v33[1] = v41;
              if ( !v41 )
              {
                *(_DWORD *)v33 &= ~8u;
                continue;
              }
              goto LABEL_67;
            }
          }
          v42 = v33[4];
          if ( v42 )
          {
            g_pfn_DPA_DestroyCallback(v42, CQueueItem::AppliesTo, 0LL);
            v33[4] = 0LL;
            DPA_Destroy(0LL);
            v33[4] = 0LL;
          }
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v33);
        }
      }
    }
    v8 = a1;
    v14 = 7;
    v15 = a3;
    v16 = *(struct CIDLNode **)(a1 + 48);
    if ( a3 && *(_WORD *)a3 )
    {
      v69 = 0LL;
      v17 = CIDLNode::_GetKid(v16, a3);
      if ( v17 )
      {
        ++*(_DWORD *)(v17 + 8);
        v15 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *(unsigned __int16 *)a3);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(v17 + 8), 0, v15, &v69, (enum IDLDATAF *)&v71) >= 0 )
        {
          LOBYTE(v10) = v71;
          v16 = v69;
          v8 = a1;
LABEL_17:
          if ( (v10 & 7) != 0 )
          {
            v14 = v10 & 7;
          }
          else
          {
            v16 = 0LL;
            v69 = 0LL;
          }
          if ( !v16 )
            goto LABEL_40;
          v18 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v19 = v18;
          if ( !v18 )
          {
LABEL_39:
            v8 = a1;
LABEL_40:
            v7 = a2;
            goto LABEL_41;
          }
          *(_DWORD *)v18 = v14;
          v18[1] = v16;
          v18[2] = 0LL;
          v18[3] = 0LL;
          v18[4] = 0LL;
          v18[2] = (struct CIDLNode *)((char *)v16 + 40);
          v18[3] = 0LL;
          if ( (*(_BYTE *)v18 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v18 + 4), v16) < 0 )
          {
            CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v19, v64);
            goto LABEL_39;
          }
LABEL_22:
          v20 = v19[1];
          if ( !v20 )
          {
LABEL_36:
            v27 = v19[4];
            v5 = a4;
            if ( v27 )
            {
              g_pfn_DPA_DestroyCallback(v27, CQueueItem::AppliesTo, 0LL);
              v19[4] = 0LL;
              DPA_Destroy(0LL);
              v19[4] = 0LL;
            }
            v28 = GetProcessHeap();
            HeapFree(v28, 0, v19);
            goto LABEL_39;
          }
          while ( 1 )
          {
            v21 = *(_DWORD *)v19 & 0x10000001;
            if ( (*(_DWORD *)v19 & 0xF) == 0 && v21 != 268435457 )
              goto LABEL_36;
            if ( v21 == 268435457 )
            {
              v31 = (int (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)v20 + 6);
              *(_DWORD *)v19 &= 0xEFFFFFFE;
LABEL_48:
              if ( (**v31)(v31, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, &lpMem) >= 0 )
              {
                (*(void (__fastcall **)(LPVOID, _QWORD, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)lpMem + 88LL))(
                  lpMem,
                  a2,
                  a3);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)lpMem + 16LL))(lpMem);
              }
              goto LABEL_22;
            }
            v22 = v19[3];
            if ( v22 )
            {
              v24 = *(_QWORD *)v22;
            }
            else
            {
              v23 = v19[2];
              v24 = 0LL;
              if ( !v23 )
                goto LABEL_29;
              v24 = *(_QWORD *)v23;
            }
            v19[3] = (struct CIDLNode *)v24;
LABEL_29:
            if ( v24 )
            {
              if ( (*(_DWORD *)v19 & *(_DWORD *)(v24 + 8)) != 0 )
              {
                v31 = *(int (__fastcall ****)(_QWORD, GUID *, LPVOID *))(v24 + 16);
                goto LABEL_48;
              }
            }
            else
            {
              v25 = *(_DWORD *)v19;
              if ( (*(_DWORD *)v19 & 7) == 0 )
              {
                if ( (v25 & 8) == 0 )
                  goto LABEL_35;
                if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
                {
                  *(_DWORD *)v19 &= ~8u;
                  goto LABEL_35;
                }
LABEL_138:
                v19[2] = (struct CIDLNode *)((char *)v19[1] + 40);
                v19[3] = 0LL;
                goto LABEL_35;
              }
              v26 = *((_QWORD *)v19[1] + 3);
              v19[1] = (struct CIDLNode *)v26;
              if ( v26 )
              {
                v19[3] = 0LL;
                v19[2] = (struct CIDLNode *)(v26 + 40);
                if ( (v25 & 1) != 0 )
                {
                  *(_DWORD *)v19 = v25 & 0xFFFFFFFE;
                }
                else if ( (v25 & 3) != 0 )
                {
                  *(_DWORD *)v19 = v25 & 0xFFFFFFFC;
                }
                goto LABEL_35;
              }
              v30 = v25 & 0xFFFFFFF8;
              *(_DWORD *)v19 = v30;
              if ( (v30 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v19 + 4), v19 + 1) )
                goto LABEL_138;
            }
LABEL_35:
            v20 = v19[1];
            if ( !v20 )
              goto LABEL_36;
          }
        }
      }
      v69 = v16;
      v62 = (_WORD *)((char *)v15 + *(unsigned __int16 *)v15);
      if ( v62 && *v62 )
      {
        v8 = a1;
      }
      else
      {
        v8 = a1;
        v10 = 6;
      }
    }
    else
    {
      v69 = *(struct CIDLNode **)(a1 + 48);
      v10 = 15;
    }
    v71 = v10;
    goto LABEL_17;
  }
LABEL_41:
  if ( !v5 )
    return 1LL;
  v45 = *(struct CIDLNode **)(v8 + 56);
  if ( !v45 || (int)CIDLTree::MatchMany(v45, 7, a3, (CIDLMatchMany **)&lpMem) < 0 )
    return 1LL;
  v46 = (char *)lpMem;
LABEL_80:
  v47 = *((_QWORD *)v46 + 1);
  if ( v47 )
  {
    while ( 1 )
    {
      v48 = *(_DWORD *)v46 & 0x10000001;
      if ( (*(_DWORD *)v46 & 0xF) == 0 && v48 != 268435457 )
        goto LABEL_97;
      if ( v48 == 268435457 )
      {
        v51 = *(_QWORD *)(v47 + 48);
        *(_DWORD *)v46 &= 0xEFFFFFFE;
LABEL_89:
        v52 = TranslateAliasWithEvent(
                0,
                a3,
                *(const struct _ITEMIDLIST_ABSOLUTE **)(v51 + 88),
                *(const struct _ITEMIDLIST_ABSOLUTE **)(v51 + 8));
        v53 = v52;
        if ( v52 )
        {
          CChangeNotify::SuspendResume(a1, v7, v52, 0LL);
          CoTaskMemFree(v53);
        }
        goto LABEL_80;
      }
      v49 = (__int64 *)*((_QWORD *)v46 + 3);
      if ( v49 )
        break;
      v54 = (__int64 *)*((_QWORD *)v46 + 2);
      v50 = 0LL;
      if ( v54 )
      {
        v50 = *v54;
        goto LABEL_85;
      }
LABEL_86:
      if ( v50 )
      {
        if ( (*(_DWORD *)(v50 + 8) & *(_DWORD *)v46) != 0 )
        {
          v51 = *(_QWORD *)(v50 + 16);
          goto LABEL_89;
        }
      }
      else
      {
        v55 = *(_DWORD *)v46;
        if ( (*(_DWORD *)v46 & 7) == 0 )
        {
          if ( (v55 & 8) == 0 )
            goto LABEL_96;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v46 + 32), (struct CIDLNode **)v46 + 1) )
          {
            *(_DWORD *)v46 &= ~8u;
            goto LABEL_96;
          }
LABEL_146:
          *((_QWORD *)v46 + 2) = *((_QWORD *)v46 + 1) + 40LL;
          *((_QWORD *)v46 + 3) = 0LL;
          goto LABEL_96;
        }
        v56 = *(_QWORD *)(*((_QWORD *)v46 + 1) + 24LL);
        *((_QWORD *)v46 + 1) = v56;
        if ( v56 )
        {
          *((_QWORD *)v46 + 3) = 0LL;
          *((_QWORD *)v46 + 2) = v56 + 40;
          if ( (v55 & 1) != 0 )
          {
            *(_DWORD *)v46 = v55 & 0xFFFFFFFE;
          }
          else if ( (v55 & 3) != 0 )
          {
            *(_DWORD *)v46 = v55 & 0xFFFFFFFC;
          }
          goto LABEL_96;
        }
        v57 = v55 & 0xFFFFFFF8;
        *(_DWORD *)v46 = v57;
        if ( (v57 & 8) != 0
          && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v46 + 32), (struct CIDLNode **)v46 + 1) )
        {
          goto LABEL_146;
        }
      }
LABEL_96:
      v47 = *((_QWORD *)v46 + 1);
      if ( !v47 )
        goto LABEL_97;
    }
    v50 = *v49;
LABEL_85:
    *((_QWORD *)v46 + 3) = v50;
    goto LABEL_86;
  }
LABEL_97:
  v58 = (struct _DPA *)*((_QWORD *)v46 + 4);
  if ( v58 )
  {
    g_pfn_DPA_DestroyCallback(v58, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)v46 + 4) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)v46 + 4) = 0LL;
  }
  v59 = GetProcessHeap();
  HeapFree(v59, 0, v46);
  return 1LL;
}
