/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18004E5C0
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18004E4C4 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18004D09C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004EB08 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800516B4 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180057880 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180057B10 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180058950 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18008BCC0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800A86E4 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802539A8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180256CEC (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        CChangeNotify *this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const ITEMIDLIST *a7,
        int a8)
{
  char *v11; // rax
  _QWORD *v12; // r14
  char *v13; // rbx
  DWORD *v14; // rdx
  int v15; // esi
  const ITEMIDLIST *v16; // rax
  __int16 v17; // r15
  int v18; // ecx
  HDPA v19; // rax
  const ITEMIDLIST *v20; // rdx
  unsigned int v21; // r8d
  USHORT cb; // cx
  size_t v23; // rbp
  void *v24; // rdi
  size_t v25; // r15
  size_t v26; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rbp
  BOOL v28; // eax
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  int v31; // r15d
  struct CIDLNode *v32; // rbx
  const struct _ITEMIDLIST_RELATIVE *v33; // rdi
  __int64 Kid; // rax
  int v35; // eax
  struct CIDLNode **v36; // rax
  struct IBindCtx *v37; // r8
  struct CIDLNode **v38; // rdi
  struct CIDLNode *v39; // rbx
  int v40; // ecx
  int v41; // eax
  struct CIDLNode *v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  bool v45; // zf
  int v46; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v47; // rbp
  __int64 v48; // rax
  unsigned int v49; // ecx
  struct _DPA *v50; // rcx
  _WORD *v52; // rax
  unsigned int v53; // edx
  const ITEMIDLIST *Src; // [rsp+40h] [rbp-58h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v56; // [rsp+50h] [rbp-48h] BYREF

  LODWORD(ppMalloc) = a3;
  v11 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
    return 0LL;
  *(_QWORD *)v11 = 0LL;
  v13 = v11 + 8;
  *((_QWORD *)v11 + 2) = 0LL;
  v14 = (DWORD *)(v11 + 96);
  *((_DWORD *)v11 + 6) = 0;
  *((_QWORD *)v11 + 5) = 0LL;
  *((_DWORD *)v11 + 12) = 0;
  *((_QWORD *)v11 + 7) = 0LL;
  *((_QWORD *)v11 + 8) = 0LL;
  *((_QWORD *)v11 + 9) = 0LL;
  *((_DWORD *)v11 + 20) = 0;
  *((_DWORD *)v11 + 23) = 0;
  *((_DWORD *)v11 + 24) = 0;
  *((_DWORD *)v11 + 25) = 0;
  *((_DWORD *)v11 + 27) = 0;
  v15 = 7;
  *((_QWORD *)v11 + 1) = &CRegisteredClient::`vftable';
  v56 = 3;
  if ( !a7 || a8 )
    v56 = 7;
  *((_QWORD *)v11 + 4) = a2;
  v16 = &c_idlDesktop;
  *((_DWORD *)v13 + 20) = a4;
  if ( a7 )
    v16 = a7;
  Src = v16;
  *((_DWORD *)v13 + 24) = (_DWORD)ppMalloc;
  GetWindowThreadProcessId(a2, v14);
  v17 = a5;
  v18 = 20;
  *((_DWORD *)v13 + 23) = a5;
  *((_QWORD *)v13 + 6) = this;
  *((_DWORD *)v13 + 21) = a5 & 1;
  *((_DWORD *)v13 + 4) = a6;
  if ( !a8 )
    v18 = 10;
  *((_DWORD *)v13 + 9) = a8;
  *((_DWORD *)v13 + 18) = v18;
  v19 = g_pfn_DPA_Create(v18 + 1);
  *((_QWORD *)v13 + 7) = v19;
  if ( v19 )
  {
    v20 = Src;
    if ( Src )
    {
      v21 = 2;
      do
      {
        cb = v20->mkid.cb;
        if ( !v20->mkid.cb )
          break;
        v21 += cb;
        v20 = (const ITEMIDLIST *)((char *)v20 + cb);
      }
      while ( v20 );
      v23 = v21;
      v24 = CoTaskMemAlloc(v21);
      if ( v24 )
      {
        v25 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v25 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v24);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v24, 0, v25);
        v26 = v23;
        v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        memcpy_0(v24, Src, v26);
        v17 = a5;
      }
      else
      {
        v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
      }
      *((_QWORD *)v13 + 1) = v24;
      if ( v24 )
      {
        v28 = a8 && (v17 & 0x1000) != 0;
        if ( (unsigned int)CChangeNotify::AddClient(this, v56, v27, v13 + 84, v28, 1, v13) )
        {
          v29 = (_QWORD *)*((_QWORD *)this + 9);
          v30 = (_QWORD *)((char *)this + 72);
          if ( (v17 & 0x2000) != 0 )
          {
            *v12 = v29;
          }
          else
          {
            for ( ; v29; v29 = (_QWORD *)*v29 )
              v30 = v29;
          }
          *v30 = v12;
          v31 = *((_DWORD *)v13 + 9);
          v32 = (struct CIDLNode *)*((_QWORD *)this + 7);
          if ( !v32 )
            return 1LL;
          v33 = v27;
          if ( *(_WORD *)v27 )
          {
            ppMalloc = 0LL;
            Kid = CIDLNode::_GetKid(v32);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v33 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v27 + *(unsigned __int16 *)v27);
              if ( (int)CIDLNode::GetNode(
                          (CIDLNode *)(Kid + 8),
                          0,
                          v33,
                          (struct CIDLNode **)&ppMalloc,
                          (enum IDLDATAF *)&v56) >= 0 )
              {
                LOBYTE(v35) = v56;
                v32 = (struct CIDLNode *)ppMalloc;
LABEL_29:
                if ( (v35 & 7) != 0 )
                {
                  v15 = v35 & 7;
                }
                else
                {
                  v32 = 0LL;
                  ppMalloc = 0LL;
                }
                if ( !v32 )
                  return 1LL;
                v36 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                v38 = v36;
                if ( !v36 )
                  return 1LL;
                *(_DWORD *)v36 = v15;
                v36[1] = v32;
                v36[4] = 0LL;
                v36[2] = (struct CIDLNode *)((char *)v32 + 40);
                v36[3] = 0LL;
                if ( (*(_BYTE *)v36 & 8) != 0
                  && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v36 + 4), v32) < 0 )
                {
                  CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v38, v53);
                  return 1LL;
                }
LABEL_34:
                v39 = v38[1];
                if ( !v39 )
                {
LABEL_54:
                  v50 = v38[4];
                  if ( v50 )
                  {
                    g_pfn_DPA_DestroyCallback(v50, CQueueItem::AppliesTo, 0LL);
                    v38[4] = 0LL;
                    DPA_Destroy(0LL);
                    v38[4] = 0LL;
                  }
                  operator delete(v38, 0x28uLL);
                  return 1LL;
                }
                while ( 1 )
                {
                  v40 = *(_DWORD *)v38;
                  v41 = *(_DWORD *)v38 & 0x10000001;
                  if ( (*(_DWORD *)v38 & 0xF) == 0 && v41 != 268435457 )
                    goto LABEL_54;
                  if ( v41 == 268435457 )
                  {
                    v44 = *((_QWORD *)v39 + 6);
                    *(_DWORD *)v38 = v40 & 0xEFFFFFFE;
                    goto LABEL_41;
                  }
                  v42 = v38[3];
                  if ( (v42 || (v42 = v38[2]) != 0LL)
                    && (v43 = *(_QWORD *)v42, (v38[3] = (struct CIDLNode *)v43) != 0LL) )
                  {
                    if ( (v40 & *(_DWORD *)(v43 + 8)) != 0 )
                    {
                      v44 = *(_QWORD *)(v43 + 16);
LABEL_41:
                      v45 = (*(_BYTE *)(v44 + 104) & 1) == 0;
                      *(_DWORD *)(v44 + 40) = 0;
                      if ( !v45 )
                      {
                        v46 = *(_DWORD *)(v44 + 80);
                        if ( !v46 )
                        {
                          v46 = 2
                              - ((SHGetAttributesWithBindCtx(0LL, *(const ITEMIDLIST **)(v44 + 8), v37, 0x40000000) & 0x40000000) != 0);
                          *(_DWORD *)(v44 + 80) = v46;
                        }
                        if ( v46 == 1 )
                        {
                          v47 = TranslateAliasWithEvent(
                                  0,
                                  v27,
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v44 + 88),
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v44 + 8));
                          CoTaskMemFree(0LL);
                          if ( v47 )
                            CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v44 + 48), v47, v31, 0LL);
                          CoTaskMemFree(v47);
                          v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
                        }
                      }
                      ++*(_DWORD *)(v44 + 84);
                      goto LABEL_34;
                    }
                  }
                  else
                  {
                    if ( (v40 & 7) == 0 )
                    {
                      if ( (v40 & 8) == 0 )
                        goto LABEL_53;
                      if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v38 + 4), v38 + 1) )
                      {
                        *(_DWORD *)v38 &= ~8u;
                        goto LABEL_53;
                      }
LABEL_79:
                      v38[2] = (struct CIDLNode *)((char *)v38[1] + 40);
                      v38[3] = 0LL;
                      goto LABEL_53;
                    }
                    v48 = *((_QWORD *)v38[1] + 3);
                    v38[1] = (struct CIDLNode *)v48;
                    if ( v48 )
                    {
                      v38[3] = 0LL;
                      v38[2] = (struct CIDLNode *)(v48 + 40);
                      if ( (v40 & 1) != 0 )
                      {
                        *(_DWORD *)v38 = v40 & 0xFFFFFFFE;
                      }
                      else if ( (v40 & 3) != 0 )
                      {
                        *(_DWORD *)v38 = v40 & 0xFFFFFFFC;
                      }
                      goto LABEL_53;
                    }
                    v49 = v40 & 0xFFFFFFF8;
                    *(_DWORD *)v38 = v49;
                    if ( (v49 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v38 + 4), v38 + 1) )
                    {
                      goto LABEL_79;
                    }
                  }
LABEL_53:
                  v39 = v38[1];
                  if ( !v39 )
                    goto LABEL_54;
                }
              }
            }
            ppMalloc = (LPMALLOC)v32;
            v52 = (_WORD *)((char *)v33 + *(unsigned __int16 *)v33);
            if ( v52 && *v52 )
              v35 = 4;
            else
              v35 = 6;
          }
          else
          {
            ppMalloc = (LPMALLOC)*((_QWORD *)this + 7);
            v35 = 15;
          }
          v56 = v35;
          goto LABEL_29;
        }
      }
    }
    else
    {
      *((_QWORD *)v13 + 1) = 0LL;
    }
  }
  CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v12);
  return 0LL;
}
