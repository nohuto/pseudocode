/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950
 * Callers:
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002E894 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002CAB0 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x18002CC70 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIPersistIDList@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002E160 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIChangeNo.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180092E94 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        int a4)
{
  struct CIDLNode *v4; // rdi
  __int64 v5; // rax
  int v6; // esi
  int v7; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  __int64 Kid; // rax
  int v10; // eax
  struct CIDLNode **v11; // rax
  struct CIDLNode **v12; // rbx
  CIDLTreeTraversor *v13; // r8
  struct CIDLNode *i; // rdx
  int v15; // eax
  struct CIDLNode *v16; // rcx
  struct CIDLNode *v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // rax
  HANDLE ProcessHeap; // rax
  int v22; // edi
  const struct _ITEMIDLIST_RELATIVE *v23; // rbx
  struct CIDLNode *v24; // rsi
  __int64 v25; // rax
  int v26; // eax
  struct CIDLNode **v27; // rax
  struct CIDLNode **v28; // rbx
  CIDLTreeTraversor *v29; // r8
  struct CIDLNode *j; // rdx
  int v31; // eax
  struct CIDLNode *v32; // rcx
  struct CIDLNode *v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rax
  HANDLE v37; // rax
  unsigned int v39; // ecx
  __int64 v40; // r8
  __int64 (__fastcall *v41)(__int64, char); // rax
  __int64 (__fastcall ***v42)(__int64, __int64, struct CIDLNode **); // r9
  __int64 (__fastcall *v43)(__int64, __int64, struct CIDLNode **); // rax
  int v44; // eax
  __int64 (__fastcall *v45)(__int64, char, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  CIDLNode *v46; // rcx
  struct CIDLNode *v47; // rdi
  char *v48; // rax
  struct CIDLNode **v49; // rbx
  CIDLTreeTraversor *v50; // r9
  int v51; // eax
  struct CIDLNode *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  struct _ITEMIDLIST_ABSOLUTE *v55; // rax
  struct _ITEMIDLIST_ABSOLUTE *v56; // rdi
  struct CIDLNode *v57; // r8
  struct CIDLNode *v58; // rax
  int v59; // ecx
  __int64 v60; // rax
  unsigned int v61; // ecx
  HANDLE v62; // rax
  struct _DPA *v63; // rcx
  char *v64; // rax
  unsigned int v65; // ecx
  unsigned int v66; // edx
  _WORD *v67; // rax
  _WORD *v68; // rax
  int v69; // eax
  unsigned int v70; // edx
  int v71; // eax
  int v72; // eax
  unsigned int v73; // edx
  int v74; // eax
  struct CIDLNode *v75; // rax
  int v76; // eax
  struct CIDLNode *v77; // rax
  struct _ITEMIDLIST_ABSOLUTE *v78; // [rsp+30h] [rbp-40h]
  struct CIDLNode *v81; // [rsp+48h] [rbp-28h] BYREF
  struct CIDLNode *v82; // [rsp+50h] [rbp-20h] BYREF
  int v83; // [rsp+58h] [rbp-18h] BYREF
  int v84; // [rsp+5Ch] [rbp-14h] BYREF

  v4 = *(struct CIDLNode **)(a1 + 48);
  v84 = a4;
  v5 = a1;
  v78 = a3;
  v6 = 7;
  if ( !v4 )
    goto LABEL_61;
  v7 = 8;
  if ( (a2 & 2) == 0 )
    v7 = 1;
  v8 = a3;
  if ( !a3 || !*(_WORD *)a3 )
  {
    v81 = v4;
    v10 = 15;
LABEL_122:
    v83 = v10;
    goto LABEL_9;
  }
  v81 = 0LL;
  Kid = CIDLNode::_GetKid(v4, a3);
  if ( Kid )
  {
    ++*(_DWORD *)(Kid + 8);
    v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + *(unsigned __int16 *)v8);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v8, &v81, (enum IDLDATAF *)&v83) >= 0 )
    {
      v10 = v83;
      v4 = v81;
      a3 = v78;
      goto LABEL_9;
    }
  }
  v81 = v4;
  v67 = (_WORD *)((char *)v8 + *(unsigned __int16 *)v8);
  if ( v67 && *v67 )
  {
    a3 = v78;
    v10 = 4;
    goto LABEL_122;
  }
  a3 = v78;
  v10 = 6;
  v83 = 6;
LABEL_9:
  if ( (v10 & v7) != 0 )
  {
    v7 &= v10 | 0x10000008;
  }
  else
  {
    v4 = 0LL;
    v81 = 0LL;
  }
  if ( v4 )
  {
    v11 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = v7;
      v13 = (CIDLTreeTraversor *)(v11 + 4);
      v11[1] = v4;
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[2] = (struct CIDLNode *)((char *)v4 + 40);
      v11[3] = 0LL;
      if ( (*(_BYTE *)v11 & 8) == 0 )
      {
LABEL_14:
        for ( i = v12[1]; i; i = v12[1] )
        {
          v15 = *(_DWORD *)v12 & 0x10000001;
          if ( (*(_DWORD *)v12 & 0xF) == 0 && v15 != 268435457 )
            break;
          if ( v15 == 268435457 )
          {
            v40 = *((_QWORD *)i + 6);
            *(_DWORD *)v12 &= 0xEFFFFFFE;
            goto LABEL_68;
          }
          v16 = v12[3];
          if ( v16 )
          {
            v18 = *(_QWORD *)v16;
          }
          else
          {
            v17 = v12[2];
            v18 = 0LL;
            if ( !v17 )
              goto LABEL_21;
            v18 = *(_QWORD *)v17;
          }
          v12[3] = (struct CIDLNode *)v18;
LABEL_21:
          if ( v18 )
          {
            if ( (*(_DWORD *)v12 & *(_DWORD *)(v18 + 8)) != 0 )
            {
              v40 = *(_QWORD *)(v18 + 16);
LABEL_68:
              v41 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v40 + 56LL);
              if ( v41 == FileSystemInterruptSource::Suspend )
                FileSystemInterruptSource::Suspend(v40, a2);
              else
                v41(v40, a2);
              v13 = (CIDLTreeTraversor *)(v12 + 4);
              goto LABEL_14;
            }
          }
          else
          {
            v19 = *(_DWORD *)v12;
            if ( (*(_DWORD *)v12 & 7) != 0 )
            {
              v20 = *((_QWORD *)v12[1] + 3);
              v12[1] = (struct CIDLNode *)v20;
              if ( v20 )
              {
                v12[3] = 0LL;
                v12[2] = (struct CIDLNode *)(v20 + 40);
                if ( (v19 & 1) != 0 )
                {
                  *(_DWORD *)v12 = v19 & 0xFFFFFFFE;
                }
                else if ( (v19 & 3) != 0 )
                {
                  *(_DWORD *)v12 = v19 & 0xFFFFFFFC;
                }
              }
              else
              {
                v65 = v19 & 0xFFFFFFF8;
                *(_DWORD *)v12 = v65;
                if ( (v65 & 8) != 0 )
                {
                  v69 = CIDLTreeTraversor::Next(v13, v12 + 1);
                  v13 = (CIDLTreeTraversor *)(v12 + 4);
                  if ( !v69 )
                  {
                    v12[2] = (struct CIDLNode *)((char *)v12[1] + 40);
                    v12[3] = 0LL;
                  }
                }
              }
            }
            else if ( (v19 & 8) != 0 )
            {
              v63 = *(struct _DPA **)v13;
              if ( *(_QWORD *)v13 && *(int *)v63 > 0 )
              {
                v64 = (char *)g_pfn_DPA_DeletePtr(v63, *(_DWORD *)v63 - 1);
                v13 = (CIDLTreeTraversor *)(v12 + 4);
              }
              else
              {
                v64 = 0LL;
              }
              v12[1] = (struct CIDLNode *)v64;
              if ( v64 )
              {
                v12[3] = 0LL;
                v12[2] = (struct CIDLNode *)(v64 + 40);
              }
              else
              {
                *(_DWORD *)v12 &= ~8u;
              }
            }
          }
        }
        if ( *(_QWORD *)v13 )
        {
          g_pfn_DPA_DestroyCallback(*(HDPA *)v13, CQueueItem::AppliesTo, 0LL);
          v12[4] = 0LL;
          DPA_Destroy(0LL);
          v12[4] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
        goto LABEL_32;
      }
      if ( (int)CIDLTreeTraversor::Initialize(v13, v11[1]) >= 0 )
      {
        v13 = (CIDLTreeTraversor *)(v12 + 4);
        goto LABEL_14;
      }
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v12, v66);
    }
LABEL_32:
    a3 = v78;
  }
  v22 = 7;
  v23 = a3;
  v24 = *(struct CIDLNode **)(a1 + 48);
  if ( !a3 || !*(_WORD *)a3 )
  {
    v26 = 15;
    v82 = *(struct CIDLNode **)(a1 + 48);
LABEL_124:
    v83 = v26;
    goto LABEL_38;
  }
  v82 = 0LL;
  v25 = CIDLNode::_GetKid(v24, a3);
  if ( v25 )
  {
    ++*(_DWORD *)(v25 + 8);
    v23 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v78 + *(unsigned __int16 *)v78);
    if ( (int)CIDLNode::GetNode((CIDLNode *)(v25 + 8), 0, v23, &v82, (enum IDLDATAF *)&v83) >= 0 )
    {
      a3 = v78;
      LODWORD(v81) = v83;
      v24 = v82;
      LOBYTE(v26) = v83;
      goto LABEL_38;
    }
  }
  v82 = v24;
  v68 = (_WORD *)((char *)v23 + *(unsigned __int16 *)v23);
  if ( v68 && *v68 )
  {
    a3 = v78;
    v26 = 4;
    goto LABEL_124;
  }
  a3 = v78;
  LOBYTE(v26) = 6;
  v83 = 6;
LABEL_38:
  if ( (v26 & 7) != 0 )
  {
    v22 = v26 & 7;
  }
  else
  {
    v24 = 0LL;
    v82 = 0LL;
  }
  if ( v24 )
  {
    v27 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v27;
    if ( v27 )
    {
      *(_DWORD *)v27 = v22;
      v29 = (CIDLTreeTraversor *)(v27 + 4);
      v27[1] = v24;
      v27[2] = 0LL;
      v27[3] = 0LL;
      v27[4] = 0LL;
      v27[2] = (struct CIDLNode *)((char *)v24 + 40);
      v27[3] = 0LL;
      if ( (*(_BYTE *)v27 & 8) == 0 )
      {
LABEL_43:
        for ( j = v28[1]; j; j = v28[1] )
        {
          v31 = *(_DWORD *)v28 & 0x10000001;
          if ( (*(_DWORD *)v28 & 0xF) == 0 && v31 != 268435457 )
            break;
          if ( v31 == 268435457 )
          {
            v42 = (__int64 (__fastcall ***)(__int64, __int64, struct CIDLNode **))*((_QWORD *)j + 6);
            *(_DWORD *)v28 &= 0xEFFFFFFE;
LABEL_74:
            v43 = **v42;
            if ( (char *)v43 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface )
              v44 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IChangeNotifySource,IChangeNotifySource2,IPersistIDList>::QueryInterface(
                      (__int64)v42,
                      (__int64)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                      &v81);
            else
              v44 = v43((__int64)v42, (__int64)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, &v81);
            v29 = (CIDLTreeTraversor *)(v28 + 4);
            if ( v44 >= 0 )
            {
              v45 = *(__int64 (__fastcall **)(__int64, char, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v81 + 88LL);
              if ( v45 == FileSystemInterruptSource::SuspendChild )
                FileSystemInterruptSource::SuspendChild((__int64)v81, a2, v78);
              else
                ((void (__fastcall *)(struct CIDLNode *, _QWORD, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))v45)(
                  v81,
                  a2,
                  v78,
                  0LL);
              (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v81 + 16LL))(v81);
              v29 = (CIDLTreeTraversor *)(v28 + 4);
            }
            goto LABEL_43;
          }
          v32 = v28[3];
          if ( v32 )
          {
            v34 = *(_QWORD *)v32;
          }
          else
          {
            v33 = v28[2];
            v34 = 0LL;
            if ( !v33 )
              goto LABEL_50;
            v34 = *(_QWORD *)v33;
          }
          v28[3] = (struct CIDLNode *)v34;
LABEL_50:
          if ( v34 )
          {
            if ( (*(_DWORD *)(v34 + 8) & *(_DWORD *)v28) != 0 )
            {
              v42 = *(__int64 (__fastcall ****)(__int64, __int64, struct CIDLNode **))(v34 + 16);
              goto LABEL_74;
            }
          }
          else
          {
            v35 = *(_DWORD *)v28;
            if ( (*(_DWORD *)v28 & 7) != 0 )
            {
              v36 = *((_QWORD *)v28[1] + 3);
              v28[1] = (struct CIDLNode *)v36;
              if ( v36 )
              {
                v28[3] = 0LL;
                v28[2] = (struct CIDLNode *)(v36 + 40);
                if ( (v35 & 1) != 0 )
                {
                  *(_DWORD *)v28 = v35 & 0xFFFFFFFE;
                }
                else if ( (v35 & 3) != 0 )
                {
                  *(_DWORD *)v28 = v35 & 0xFFFFFFFC;
                }
                continue;
              }
              v39 = v35 & 0xFFFFFFF8;
              *(_DWORD *)v28 = v39;
              if ( (v39 & 8) != 0 )
              {
                v71 = CIDLTreeTraversor::Next(v29, v28 + 1);
                v29 = (CIDLTreeTraversor *)(v28 + 4);
                if ( !v71 )
                {
LABEL_160:
                  v28[2] = (struct CIDLNode *)((char *)v28[1] + 40);
                  v28[3] = 0LL;
                }
              }
            }
            else if ( (v35 & 8) != 0 )
            {
              v72 = CIDLTreeTraversor::Next(v29, v28 + 1);
              v29 = (CIDLTreeTraversor *)(v28 + 4);
              if ( !v72 )
                goto LABEL_160;
              *(_DWORD *)v28 &= ~8u;
            }
          }
        }
        if ( *(_QWORD *)v29 )
        {
          g_pfn_DPA_DestroyCallback(*(HDPA *)v29, CQueueItem::AppliesTo, 0LL);
          v28[4] = 0LL;
          DPA_Destroy(0LL);
          v28[4] = 0LL;
        }
        v37 = GetProcessHeap();
        HeapFree(v37, 0, v28);
        a3 = v78;
        goto LABEL_60;
      }
      if ( (int)CIDLTreeTraversor::Initialize(v29, v27[1]) >= 0 )
      {
        v29 = (CIDLTreeTraversor *)(v28 + 4);
        goto LABEL_43;
      }
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v28, v70);
    }
    a3 = v78;
  }
LABEL_60:
  v5 = a1;
  v6 = 7;
LABEL_61:
  if ( !v84 )
    return 1LL;
  v46 = *(CIDLNode **)(v5 + 56);
  if ( !v46 )
    return 1LL;
  if ( (int)CIDLNode::GetNode(v46, 0, a3, &v82, (enum IDLDATAF *)&v84) >= 0 && (v84 & 7) != 0 )
  {
    v47 = v82;
    v6 = v84 & 7;
  }
  else
  {
    v47 = 0LL;
    v82 = 0LL;
  }
  if ( !v47 )
    return 1LL;
  v48 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v49 = (struct CIDLNode **)v48;
  if ( !v48 )
    return 1LL;
  *(_DWORD *)v48 = v6;
  v50 = (CIDLTreeTraversor *)(v48 + 32);
  *((_QWORD *)v48 + 1) = v47;
  *((_QWORD *)v48 + 2) = 0LL;
  *((_QWORD *)v48 + 3) = 0LL;
  *((_QWORD *)v48 + 4) = 0LL;
  *((_QWORD *)v48 + 2) = (char *)v47 + 40;
  *((_QWORD *)v48 + 3) = 0LL;
  if ( (*v48 & 8) != 0 )
  {
    if ( (int)CIDLTreeTraversor::Initialize(v50, *((struct CIDLNode **)v48 + 1)) >= 0 )
    {
LABEL_99:
      v50 = (CIDLTreeTraversor *)(v49 + 4);
      goto LABEL_100;
    }
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v49, v73);
    return 1LL;
  }
LABEL_100:
  v57 = v49[1];
  if ( v57 )
  {
    while ( 1 )
    {
      v51 = *(_DWORD *)v49 & 0x10000001;
      if ( (*(_DWORD *)v49 & 0xF) == 0 && v51 != 268435457 )
        goto LABEL_108;
      if ( v51 == 268435457 )
      {
        v54 = *((_QWORD *)v57 + 6);
        *(_DWORD *)v49 &= 0xEFFFFFFE;
        goto LABEL_97;
      }
      v52 = v49[3];
      if ( v52 )
        break;
      v58 = v49[2];
      v53 = 0LL;
      if ( v58 )
      {
        v53 = *(_QWORD *)v58;
        goto LABEL_93;
      }
LABEL_94:
      if ( v53 )
      {
        if ( (*(_DWORD *)v49 & *(_DWORD *)(v53 + 8)) != 0 )
        {
          v54 = *(_QWORD *)(v53 + 16);
LABEL_97:
          v55 = TranslateAliasWithEvent(
                  0,
                  v78,
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v54 + 88),
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v54 + 8));
          v50 = (CIDLTreeTraversor *)(v49 + 4);
          v56 = v55;
          if ( !v55 )
            goto LABEL_100;
          CChangeNotify::SuspendResume(a1, a2, v55, 0LL);
          CoTaskMemFree(v56);
          goto LABEL_99;
        }
      }
      else
      {
        v59 = *(_DWORD *)v49;
        if ( (*(_DWORD *)v49 & 7) != 0 )
        {
          v60 = *((_QWORD *)v49[1] + 3);
          v49[1] = (struct CIDLNode *)v60;
          if ( v60 )
          {
            v49[3] = 0LL;
            v49[2] = (struct CIDLNode *)(v60 + 40);
            if ( (v59 & 1) != 0 )
            {
              *(_DWORD *)v49 = v59 & 0xFFFFFFFE;
            }
            else if ( (v59 & 3) != 0 )
            {
              *(_DWORD *)v49 = v59 & 0xFFFFFFFC;
            }
          }
          else
          {
            v61 = v59 & 0xFFFFFFF8;
            *(_DWORD *)v49 = v61;
            if ( (v61 & 8) != 0 )
            {
              v74 = CIDLTreeTraversor::Next(v50, v49 + 1);
              v50 = (CIDLTreeTraversor *)(v49 + 4);
              if ( !v74 )
              {
                v75 = v49[1];
                v49[3] = 0LL;
                v49[2] = (struct CIDLNode *)((char *)v75 + 40);
              }
            }
          }
        }
        else if ( (v59 & 8) != 0 )
        {
          v76 = CIDLTreeTraversor::Next(v50, v49 + 1);
          v50 = (CIDLTreeTraversor *)(v49 + 4);
          if ( v76 )
          {
            *(_DWORD *)v49 &= ~8u;
          }
          else
          {
            v77 = v49[1];
            v49[3] = 0LL;
            v49[2] = (struct CIDLNode *)((char *)v77 + 40);
          }
        }
      }
      v57 = v49[1];
      if ( !v57 )
        goto LABEL_108;
    }
    v53 = *(_QWORD *)v52;
LABEL_93:
    v49[3] = (struct CIDLNode *)v53;
    goto LABEL_94;
  }
LABEL_108:
  if ( *(_QWORD *)v50 )
  {
    g_pfn_DPA_DestroyCallback(*(HDPA *)v50, CQueueItem::AppliesTo, 0LL);
    v49[4] = 0LL;
    DPA_Destroy(0LL);
    v49[4] = 0LL;
  }
  v62 = GetProcessHeap();
  HeapFree(v62, 0, v49);
  return 1LL;
}
