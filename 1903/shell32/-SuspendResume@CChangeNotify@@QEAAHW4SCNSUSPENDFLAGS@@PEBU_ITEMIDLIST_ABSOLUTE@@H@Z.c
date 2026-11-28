/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180050B60 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800552E0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180057880 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180057B10 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180058950 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18005A3BC (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18008BCC0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DeletePtr @ 0x18008D3D0 (DPA_DeletePtr.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802539A8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180256CEC (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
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
  struct CIDLNode **v14; // rax
  struct CIDLNode **v15; // rbx
  unsigned int v16; // edx
  struct CIDLNode *i; // rcx
  int v18; // edx
  int v19; // eax
  struct CIDLNode *v20; // rcx
  __int64 v21; // rcx
  struct _DPA *v22; // rcx
  struct CIDLNode *v23; // rax
  struct _DPA *v24; // rcx
  int v25; // edi
  const struct _ITEMIDLIST_RELATIVE *v26; // rbx
  struct CIDLNode *v27; // rsi
  __int64 v28; // rax
  struct CIDLNode **v29; // rax
  struct CIDLNode **v30; // rbx
  struct CIDLNode *v31; // rdx
  int v32; // eax
  struct CIDLNode *v33; // rcx
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rax
  struct _DPA *v37; // rcx
  __int64 v39; // rcx
  unsigned int v40; // ecx
  int (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // r9
  CIDLTree *v42; // rcx
  struct CIDLNode *matched; // rdi
  struct CIDLNode **v44; // rax
  struct CIDLNode **v45; // rbx
  struct CIDLNode *v46; // r8
  int v47; // eax
  struct CIDLNode *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  struct _ITEMIDLIST_ABSOLUTE *v51; // rax
  struct _ITEMIDLIST_ABSOLUTE *v52; // rdi
  int v53; // ecx
  __int64 v54; // rax
  unsigned int v55; // ecx
  struct _DPA *v56; // rcx
  __int64 v57; // rax
  _WORD *v58; // rax
  _WORD *v59; // rax
  unsigned int v61; // edx
  unsigned int v63; // edx
  struct CIDLNode *v64; // rax
  struct CIDLNode *v65; // rax
  int v69; // [rsp+48h] [rbp-38h] BYREF
  struct CIDLNode *v70; // [rsp+50h] [rbp-30h] BYREF
  struct CIDLNode *v71; // [rsp+58h] [rbp-28h] BYREF
  __int64 v72; // [rsp+60h] [rbp-20h] BYREF
  int v73; // [rsp+68h] [rbp-18h] BYREF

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
      v70 = 0LL;
      Kid = CIDLNode::_GetKid(v4);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v11 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a3 + *(unsigned __int16 *)v11);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v11, &v70, (enum IDLDATAF *)&v73) >= 0 )
        {
          v13 = v73;
          v4 = v70;
          goto LABEL_9;
        }
      }
      v70 = v4;
      v58 = (_WORD *)((char *)v11 + *(unsigned __int16 *)v11);
      if ( v58 && *v58 )
        v13 = 4;
      else
        v13 = 6;
    }
    else
    {
      v70 = *(struct CIDLNode **)(a1 + 48);
      v13 = 15;
    }
    v73 = v13;
LABEL_9:
    if ( (v13 & v9) != 0 )
    {
      v9 &= v13 | 0x10000008;
    }
    else
    {
      v4 = 0LL;
      v70 = 0LL;
    }
    if ( v4 )
    {
      v14 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        *(_DWORD *)v14 = v9;
        v14[1] = v4;
        v14[4] = 0LL;
        v14[2] = (struct CIDLNode *)((char *)v4 + 40);
        v14[3] = 0LL;
        if ( (*(_BYTE *)v14 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v14 + 4), v4) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v15, v16);
        }
        else
        {
LABEL_15:
          for ( i = v15[1]; i; i = v15[1] )
          {
            v18 = *(_DWORD *)v15;
            v19 = *(_DWORD *)v15 & 0x10000001;
            if ( (*(_DWORD *)v15 & 0xF) == 0 && v19 != 268435457 )
              break;
            if ( v19 == 268435457 )
            {
              v39 = *((_QWORD *)i + 6);
              *(_DWORD *)v15 = v18 & 0xEFFFFFFE;
              goto LABEL_63;
            }
            v20 = v15[3];
            if ( (v20 || (v20 = v15[2]) != 0LL) && (v21 = *(_QWORD *)v20, (v15[3] = (struct CIDLNode *)v21) != 0LL) )
            {
              if ( (v18 & *(_DWORD *)(v21 + 8)) != 0 )
              {
                v39 = *(_QWORD *)(v21 + 16);
LABEL_63:
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 56LL))(v39, a2);
                goto LABEL_15;
              }
            }
            else if ( (v18 & 7) != 0 )
            {
              v57 = *((_QWORD *)v15[1] + 3);
              v15[1] = (struct CIDLNode *)v57;
              if ( v57 )
              {
                v15[3] = 0LL;
                v15[2] = (struct CIDLNode *)(v57 + 40);
                if ( (v18 & 1) != 0 )
                {
                  *(_DWORD *)v15 = v18 & 0xFFFFFFFE;
                }
                else if ( (v18 & 3) != 0 )
                {
                  *(_DWORD *)v15 = v18 & 0xFFFFFFFC;
                }
                continue;
              }
              *(_DWORD *)v15 = v18 & 0xFFFFFFF8;
              if ( (v18 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v15 + 4), v15 + 1) )
              {
                v23 = v15[1];
LABEL_27:
                v15[2] = (struct CIDLNode *)((char *)v23 + 40);
                v15[3] = 0LL;
              }
            }
            else if ( (v18 & 8) != 0 )
            {
              v22 = v15[4];
              if ( v22 && *(int *)v22 > 0 )
                v23 = (struct CIDLNode *)g_pfn_DPA_DeletePtr(v22, *(_DWORD *)v22 - 1);
              else
                v23 = 0LL;
              v15[1] = v23;
              if ( !v23 )
              {
                *(_DWORD *)v15 &= ~8u;
                continue;
              }
              goto LABEL_27;
            }
          }
          v24 = v15[4];
          if ( v24 )
          {
            g_pfn_DPA_DestroyCallback(v24, CQueueItem::AppliesTo, 0LL);
            v15[4] = 0LL;
            DPA_Destroy(0LL);
            v15[4] = 0LL;
          }
          operator delete(v15, 0x28uLL);
        }
      }
    }
    v8 = a1;
    v25 = 7;
    v26 = a3;
    v27 = *(struct CIDLNode **)(a1 + 48);
    if ( a3 && *(_WORD *)a3 )
    {
      v71 = 0LL;
      v28 = CIDLNode::_GetKid(v27);
      if ( v28 )
      {
        ++*(_DWORD *)(v28 + 8);
        v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a3 + *(unsigned __int16 *)a3);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(v28 + 8), 0, v26, &v71, (enum IDLDATAF *)&v69) >= 0 )
        {
          LOBYTE(v10) = v69;
          v27 = v71;
          v8 = a1;
LABEL_37:
          if ( (v10 & 7) != 0 )
          {
            v25 = v10 & 7;
          }
          else
          {
            v27 = 0LL;
            v71 = 0LL;
          }
          if ( !v27 )
            goto LABEL_58;
          v29 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v30 = v29;
          if ( !v29 )
          {
LABEL_57:
            v8 = a1;
LABEL_58:
            v7 = a2;
            goto LABEL_59;
          }
          *(_DWORD *)v29 = v25;
          v29[1] = v27;
          v29[4] = 0LL;
          v29[2] = (struct CIDLNode *)((char *)v27 + 40);
          v29[3] = 0LL;
          if ( (*(_BYTE *)v29 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v29 + 4), v27) < 0 )
          {
            CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v30, v61);
            goto LABEL_57;
          }
LABEL_42:
          v31 = v30[1];
          if ( !v31 )
          {
LABEL_54:
            v37 = v30[4];
            v5 = a4;
            if ( v37 )
            {
              g_pfn_DPA_DestroyCallback(v37, CQueueItem::AppliesTo, 0LL);
              v30[4] = 0LL;
              DPA_Destroy(0LL);
              v30[4] = 0LL;
            }
            operator delete(v30, 0x28uLL);
            goto LABEL_57;
          }
          while ( 1 )
          {
            v32 = *(_DWORD *)v30 & 0x10000001;
            if ( (*(_DWORD *)v30 & 0xF) == 0 && v32 != 268435457 )
              goto LABEL_54;
            if ( v32 == 268435457 )
            {
              v41 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v31 + 6);
              *(_DWORD *)v30 &= 0xEFFFFFFE;
LABEL_68:
              if ( (**v41)(v41, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, &v72) >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v72 + 88LL))(
                  v72,
                  a2,
                  a3);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
              }
              goto LABEL_42;
            }
            v33 = v30[3];
            if ( (v33 || (v33 = v30[2]) != 0LL) && (v34 = *(_QWORD *)v33, (v30[3] = (struct CIDLNode *)v34) != 0LL) )
            {
              if ( (*(_DWORD *)v30 & *(_DWORD *)(v34 + 8)) != 0 )
              {
                v41 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v34 + 16);
                goto LABEL_68;
              }
            }
            else
            {
              v35 = *(_DWORD *)v30;
              if ( (*(_DWORD *)v30 & 7) == 0 )
              {
                if ( (v35 & 8) == 0 )
                  goto LABEL_53;
                if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v30 + 4), v30 + 1) )
                {
                  *(_DWORD *)v30 &= ~8u;
                  goto LABEL_53;
                }
LABEL_130:
                v30[2] = (struct CIDLNode *)((char *)v30[1] + 40);
                v30[3] = 0LL;
                goto LABEL_53;
              }
              v36 = *((_QWORD *)v30[1] + 3);
              v30[1] = (struct CIDLNode *)v36;
              if ( v36 )
              {
                v30[3] = 0LL;
                v30[2] = (struct CIDLNode *)(v36 + 40);
                if ( (v35 & 1) != 0 )
                {
                  *(_DWORD *)v30 = v35 & 0xFFFFFFFE;
                }
                else if ( (v35 & 3) != 0 )
                {
                  *(_DWORD *)v30 = v35 & 0xFFFFFFFC;
                }
                goto LABEL_53;
              }
              v40 = v35 & 0xFFFFFFF8;
              *(_DWORD *)v30 = v40;
              if ( (v40 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v30 + 4), v30 + 1) )
                goto LABEL_130;
            }
LABEL_53:
            v31 = v30[1];
            if ( !v31 )
              goto LABEL_54;
          }
        }
      }
      v71 = v27;
      v59 = (_WORD *)((char *)v26 + *(unsigned __int16 *)v26);
      if ( v59 && *v59 )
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
      v71 = *(struct CIDLNode **)(a1 + 48);
      v10 = 15;
    }
    v69 = v10;
    goto LABEL_37;
  }
LABEL_59:
  if ( !v5 )
    return 1LL;
  v42 = *(CIDLTree **)(v8 + 56);
  if ( !v42 )
    return 1LL;
  v69 = 7;
  matched = CIDLTree::_MatchNode(v42, a3, (enum IDLDATAF *)&v69);
  if ( !matched )
    return 1LL;
  v44 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v45 = v44;
  if ( !v44 )
    return 1LL;
  *(_DWORD *)v44 = v69;
  v44[1] = matched;
  v44[4] = 0LL;
  v44[2] = (struct CIDLNode *)((char *)matched + 40);
  v44[3] = 0LL;
  if ( (*(_BYTE *)v44 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v44 + 4), matched) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v45, v63);
    return 1LL;
  }
  while ( 2 )
  {
    v46 = v45[1];
    if ( v46 )
    {
      while ( 1 )
      {
        v47 = *(_DWORD *)v45 & 0x10000001;
        if ( (*(_DWORD *)v45 & 0xF) == 0 && v47 != 268435457 )
          goto LABEL_90;
        if ( v47 == 268435457 )
          break;
        v48 = v45[3];
        if ( (v48 || (v48 = v45[2]) != 0LL) && (v49 = *(_QWORD *)v48, (v45[3] = (struct CIDLNode *)v49) != 0LL) )
        {
          if ( (*(_DWORD *)v45 & *(_DWORD *)(v49 + 8)) != 0 )
          {
            v50 = *(_QWORD *)(v49 + 16);
            goto LABEL_83;
          }
        }
        else
        {
          v53 = *(_DWORD *)v45;
          if ( (*(_DWORD *)v45 & 7) != 0 )
          {
            v54 = *((_QWORD *)v45[1] + 3);
            v45[1] = (struct CIDLNode *)v54;
            if ( v54 )
            {
              v45[3] = 0LL;
              v45[2] = (struct CIDLNode *)(v54 + 40);
              if ( (v53 & 1) != 0 )
              {
                *(_DWORD *)v45 = v53 & 0xFFFFFFFE;
              }
              else if ( (v53 & 3) != 0 )
              {
                *(_DWORD *)v45 = v53 & 0xFFFFFFFC;
              }
            }
            else
            {
              v55 = v53 & 0xFFFFFFF8;
              *(_DWORD *)v45 = v55;
              if ( (v55 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v45 + 4), v45 + 1) )
              {
                v64 = v45[1];
                v45[3] = 0LL;
                v45[2] = (struct CIDLNode *)((char *)v64 + 40);
              }
            }
          }
          else if ( (v53 & 8) != 0 )
          {
            if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v45 + 4), v45 + 1) )
            {
              *(_DWORD *)v45 &= ~8u;
            }
            else
            {
              v65 = v45[1];
              v45[3] = 0LL;
              v45[2] = (struct CIDLNode *)((char *)v65 + 40);
            }
          }
        }
        v46 = v45[1];
        if ( !v46 )
          goto LABEL_90;
      }
      v50 = *((_QWORD *)v46 + 6);
      *(_DWORD *)v45 &= 0xEFFFFFFE;
LABEL_83:
      v51 = TranslateAliasWithEvent(
              0,
              a3,
              *(const struct _ITEMIDLIST_ABSOLUTE **)(v50 + 88),
              *(const struct _ITEMIDLIST_ABSOLUTE **)(v50 + 8));
      v52 = v51;
      if ( v51 )
      {
        CChangeNotify::SuspendResume(a1, v7, v51, 0LL);
        CoTaskMemFree(v52);
      }
      continue;
    }
    break;
  }
LABEL_90:
  v56 = v45[4];
  if ( v56 )
  {
    g_pfn_DPA_DestroyCallback(v56, CQueueItem::AppliesTo, 0LL);
    v45[4] = 0LL;
    DPA_Destroy(0LL);
    v45[4] = 0LL;
  }
  operator delete(v45, 0x28uLL);
  return 1LL;
}
