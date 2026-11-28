/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800656BC
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180016B0C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x180016C34 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180061BB0 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180016BC4 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x180016C0C (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x180061084 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180066820 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18006BD40 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x180091ED8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18027A018 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18027E3F0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r12d
  struct _ITEMIDLIST_ABSOLUTE *v4; // r15
  struct _DPA *v5; // r13
  struct CIDLNode *v6; // rdi
  int v7; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  __int64 Kid; // rax
  int v10; // ecx
  int v11; // r14d
  CIDLNode *v12; // rax
  struct CIDLNode **v13; // rbx
  char *v14; // rdi
  int v15; // eax
  struct CIDLNode *v16; // rcx
  __int64 v17; // rcx
  void *v18; // rsi
  __int64 v19; // r13
  __int64 v20; // rsi
  _QWORD *v21; // rdi
  int v22; // ecx
  __int64 v23; // rax
  unsigned int v24; // eax
  CIDLNode *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  _QWORD *v28; // rdi
  int (__fastcall ***v29)(_QWORD, GUID *, CIDLNode **); // rcx
  int (__fastcall **v30)(_QWORD, GUID *, CIDLNode **); // rax
  int v31; // r12d
  __int64 v32; // rax
  void *v33; // rdi
  __int64 v34; // rcx
  _WORD *v35; // rax
  unsigned int v36; // ecx
  int v37; // [rsp+30h] [rbp-39h]
  CIDLNode *v38; // [rsp+38h] [rbp-31h]
  HDPA v39; // [rsp+40h] [rbp-29h]
  _QWORD v41[2]; // [rsp+50h] [rbp-19h] BYREF
  CIDLNode *v42; // [rsp+60h] [rbp-9h] BYREF
  struct CIDLNode *v43; // [rsp+68h] [rbp-1h] BYREF
  CIDLNode *v44; // [rsp+70h] [rbp+7h] BYREF
  int v45; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v46; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 6) )
    return;
  v4 = _ILCloneInterruptID(a2, 0LL, 0LL);
  if ( !v4 )
    return;
  v39 = g_pfn_DPA_Create(2);
  v5 = v39;
  if ( !v39 )
    goto LABEL_36;
  v6 = (struct CIDLNode *)*((_QWORD *)this + 6);
  v7 = 1;
  v8 = v4;
  if ( *(_WORD *)v4 )
  {
    v43 = 0LL;
    Kid = CIDLNode::_GetKid(v6, v4);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v8 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v8, &v43, (enum IDLDATAF *)&v45) >= 0 )
      {
        LOBYTE(v10) = v45;
        v6 = v43;
        goto LABEL_8;
      }
    }
    v43 = v6;
    v35 = (_WORD *)((char *)v8 + *(unsigned __int16 *)v8);
    if ( !v35 || (v10 = 4, !*v35) )
      v10 = 6;
  }
  else
  {
    v43 = v6;
    v10 = 15;
  }
  v45 = v10;
LABEL_8:
  if ( (v10 & 1) != 0 )
  {
    v7 = v10 & 1;
  }
  else
  {
    v6 = 0LL;
    v43 = 0LL;
  }
  if ( !v6 )
  {
    v11 = -2147467259;
    goto LABEL_79;
  }
  v11 = -2147024882;
  v12 = (CIDLNode *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v38 = v12;
  v13 = (struct CIDLNode **)v12;
  v44 = v12;
  if ( v12 )
  {
    *(_DWORD *)v12 = v7;
    *((_QWORD *)v12 + 1) = v6;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 2) = (char *)v6 + 40;
    *((_QWORD *)v12 + 3) = 0LL;
  }
  else
  {
    v13 = 0LL;
    v38 = 0LL;
  }
  if ( !v13 )
    goto LABEL_16;
  if ( (*(_BYTE *)v13 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v13 + 4), v13[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v13);
LABEL_79:
    v13 = 0LL;
    v38 = 0LL;
    goto LABEL_16;
  }
  v11 = 0;
LABEL_16:
  if ( v11 < 0 )
    goto LABEL_35;
  v14 = (char *)(v13 + 1);
  while ( *(_QWORD *)v14 )
  {
    v15 = *(_DWORD *)v13 & 0x10000001;
    if ( (*(_DWORD *)v13 & 0xF) == 0 && v15 != 268435457 )
      break;
    if ( v15 == 268435457 )
    {
      v18 = *(void **)(*(_QWORD *)v14 + 48LL);
      *(_DWORD *)v13 &= 0xEFFFFFFE;
LABEL_25:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
      DPA_InsertPtr(v39, 0x7FFFFFFF, v18);
    }
    else
    {
      v16 = v13[3];
      if ( (v16 || (v16 = v13[2]) != 0LL) && (v17 = *(_QWORD *)v16, (v13[3] = (struct CIDLNode *)v17) != 0LL) )
      {
        if ( (*(_DWORD *)v13 & *(_DWORD *)(v17 + 8)) != 0 )
        {
          v18 = *(void **)(v17 + 16);
          goto LABEL_25;
        }
      }
      else
      {
        v22 = *(_DWORD *)v13;
        if ( (*(_DWORD *)v13 & 7) != 0 )
        {
          v23 = *(_QWORD *)(*(_QWORD *)v14 + 24LL);
          *(_QWORD *)v14 = v23;
          if ( v23 )
          {
            v13[3] = 0LL;
            v13[2] = (struct CIDLNode *)(v23 + 40);
            if ( (v22 & 1) != 0 )
            {
              v24 = v22 & 0xFFFFFFFE;
              goto LABEL_43;
            }
            if ( (v22 & 3) != 0 )
            {
              v24 = v22 & 0xFFFFFFFC;
LABEL_43:
              *(_DWORD *)v13 = v24;
            }
          }
          else
          {
            v36 = v22 & 0xFFFFFFF8;
            *(_DWORD *)v13 = v36;
            if ( (v36 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v13 + 4), v13 + 1) )
            {
LABEL_84:
              v13[2] = (struct CIDLNode *)(*(_QWORD *)v14 + 40LL);
              v13[3] = 0LL;
            }
          }
        }
        else if ( (v22 & 8) != 0 )
        {
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v13 + 4), v13 + 1) )
            goto LABEL_84;
          *(_DWORD *)v13 &= ~8u;
        }
      }
    }
  }
  v37 = 0;
  if ( *(int *)v39 <= 0 )
    goto LABEL_32;
  v19 = 0LL;
  while ( 2 )
  {
    v20 = *(_QWORD *)(*((_QWORD *)v39 + 1) + v19);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 72LL))(v20, &v46);
    if ( !--v46 )
    {
      v25 = (CIDLNode *)*((_QWORD *)this + 6);
      if ( *(_WORD *)v4 )
      {
        v42 = 0LL;
        v26 = CIDLNode::_GetKid(v25, v4);
        if ( !v26
          || (++*(_DWORD *)(v26 + 8),
              (int)CIDLNode::GetNode(
                     (CIDLNode *)(v26 + 8),
                     0,
                     (struct _ITEMIDLIST_ABSOLUTE *)((char *)v4 + *(unsigned __int16 *)v4),
                     &v42,
                     0LL) < 0) )
        {
          v27 = -2147418113;
LABEL_49:
          if ( v27 >= 0 )
          {
            v28 = 0LL;
            v41[0] = (char *)this + 64;
            while ( 1 )
            {
              if ( v28 )
              {
                v28 = (_QWORD *)*v28;
              }
              else
              {
                if ( this == (CChangeNotify *)-64LL )
                  goto LABEL_65;
                v28 = (_QWORD *)*((_QWORD *)this + 8);
              }
              v41[1] = v28;
              if ( !v28 )
                goto LABEL_65;
              v29 = (int (__fastcall ***)(_QWORD, GUID *, CIDLNode **))v28[1];
              if ( v29 )
              {
                if ( v29 == (int (__fastcall ***)(_QWORD, GUID *, CIDLNode **))v20 )
                  break;
                v30 = *v29;
                v44 = 0LL;
                v42 = 0LL;
                if ( (*v30)(v29, &GUID_00000000_0000_0000_c000_000000000046, &v44) >= 0 )
                {
                  v31 = (**(__int64 (__fastcall ***)(__int64, GUID *, CIDLNode **))v20)(
                          v20,
                          &GUID_00000000_0000_0000_c000_000000000046,
                          &v42);
                  if ( v31 >= 0 )
                    (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v42 + 16LL))(v42);
                  (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v44 + 16LL))(v44);
                  if ( v31 >= 0 && v44 == v42 )
                    break;
                }
              }
            }
            v32 = CLinkedWalk<CIDLNode>::Remove(v41);
            v33 = (void *)v32;
            if ( v32 )
            {
              v34 = *(_QWORD *)(v32 + 8);
              if ( v34 )
              {
                *(_QWORD *)(v32 + 8) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
              }
              CZeroInitNew::operator delete(v33, (const struct std::nothrow_t *)0x10);
            }
LABEL_65:
            v2 = v37;
          }
          goto LABEL_30;
        }
        v25 = v42;
      }
      else
      {
        v42 = (CIDLNode *)*((_QWORD *)this + 6);
      }
      v27 = CIDLNode::_RemoveData(v25, v20);
      goto LABEL_49;
    }
LABEL_30:
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 80LL))(v20, v46);
    ++v2;
    v19 += 8LL;
    v37 = v2;
    if ( v2 < *(_DWORD *)v39 )
      continue;
    break;
  }
  v13 = (struct CIDLNode **)v38;
  v5 = v39;
LABEL_32:
  v21 = v13 + 4;
  if ( v13[4] )
  {
    g_pfn_DPA_DestroyCallback(v13[4], CQueueItem::AppliesTo, 0LL);
    *v21 = 0LL;
    DPA_Destroy(0LL);
    *v21 = 0LL;
  }
  CZeroInitNew::operator delete(v13, (const struct std::nothrow_t *)0x28);
LABEL_35:
  g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
LABEL_36:
  CoTaskMemFree(v4);
}
