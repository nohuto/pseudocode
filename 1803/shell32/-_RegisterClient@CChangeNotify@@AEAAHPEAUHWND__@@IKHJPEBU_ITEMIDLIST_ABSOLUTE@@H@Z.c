/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003045C
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002FBD4 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800309DC (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800319AC (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180092E94 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x180092FEC (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x18009573C (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        size_t *this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const ITEMIDLIST *a7,
        int a8)
{
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  const ITEMIDLIST *v13; // rax
  __int16 v14; // r12
  HDPA v15; // rax
  const ITEMIDLIST *v16; // rdx
  const ITEMIDLIST *v17; // rcx
  unsigned int v18; // edx
  size_t v19; // r12
  void *v20; // rsi
  signed int v21; // ecx
  int v22; // eax
  struct IBindCtx *v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // rdx
  size_t v26; // rsi
  int v27; // r14d
  const struct _ITEMIDLIST_RELATIVE *v28; // rdi
  __int64 Kid; // rax
  int v30; // eax
  struct CIDLNode **v31; // rax
  struct CIDLNode **v32; // rdi
  int v33; // eax
  const ITEMIDLIST *v34; // rsi
  _QWORD *v35; // r15
  int v36; // r13d
  __int64 v37; // rdx
  unsigned int v38; // r14d
  int v39; // ecx
  int v40; // eax
  struct CIDLNode *v41; // rdx
  struct CIDLNode *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // ecx
  bool v46; // zf
  int v47; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v48; // r14
  struct CIDLNode *v49; // rax
  __int64 v50; // rax
  unsigned int v51; // eax
  unsigned int v52; // ecx
  _QWORD *v53; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v56; // rax
  unsigned int v57; // edx
  const ITEMIDLIST *Src; // [rsp+40h] [rbp-30h]
  size_t Size; // [rsp+48h] [rbp-28h] BYREF
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v62; // [rsp+58h] [rbp-18h] BYREF

  LODWORD(ppMalloc) = a4;
  v10 = 0;
  LODWORD(Size) = a3;
  v11 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[4] = 0LL;
    v11[5] = 0LL;
    *((_DWORD *)v11 + 12) = 0;
    v11[7] = 0LL;
    v11[8] = 0LL;
    v11[9] = 0LL;
    *((_DWORD *)v11 + 20) = 0;
    v11[1] = &CRegisteredClient::`vftable';
    v11[11] = 0LL;
    v11[12] = 0LL;
    v11[13] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v62 = 3;
    if ( !a7 || a8 )
      v62 = 7;
    v13 = &c_idlDesktop;
    v12[4] = a2;
    if ( a7 )
      v13 = a7;
    Src = v13;
    *((_DWORD *)v12 + 26) = Size;
    *((_DWORD *)v12 + 22) = (_DWORD)ppMalloc;
    GetWindowThreadProcessId(a2, (LPDWORD)v12 + 24);
    v14 = a5;
    *((_DWORD *)v12 + 25) = a5;
    *((_DWORD *)v12 + 23) = a5 & 1;
    *((_DWORD *)v12 + 6) = a6;
    v12[7] = this;
    *((_DWORD *)v12 + 11) = a8;
    *((_DWORD *)v12 + 20) = a8 != 0 ? 20 : 10;
    v15 = g_pfn_DPA_Create(a8 != 0 ? 21 : 11);
    v12[8] = v15;
    if ( !v15 )
      goto LABEL_105;
    v16 = Src;
    if ( Src )
    {
      v17 = Src;
      v18 = 2;
      do
      {
        if ( !v17->mkid.cb )
          break;
        v18 += v17->mkid.cb;
        v17 = (const ITEMIDLIST *)((char *)v17 + v17->mkid.cb);
      }
      while ( v17 );
      v19 = v18;
      v20 = CoTaskMemAlloc(v18);
      if ( v20 )
      {
        Size = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v20);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v20, 0, Size);
        memcpy_0(v20, Src, v19);
      }
      v14 = a5;
      v16 = Src;
      v21 = v20 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v21 = -2147024809;
      v20 = 0LL;
    }
    v12[2] = v20;
    if ( v21 < 0 )
      goto LABEL_105;
    if ( !a8 || (v22 = 1, (v14 & 0x1000) == 0) )
      v22 = 0;
    if ( !(unsigned int)CChangeNotify::AddClient(this, v62, v16, (char *)v12 + 92, v22, 1, v12 + 1) )
    {
LABEL_105:
      CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v12);
      return v10;
    }
    v24 = this + 9;
    if ( (v14 & 0x2000) != 0 )
    {
      *v12 = *v24;
    }
    else
    {
      v25 = (_QWORD *)*v24;
      if ( *v24 )
      {
        do
        {
          v24 = v25;
          v25 = (_QWORD *)*v25;
        }
        while ( v25 );
      }
    }
    *v24 = v12;
    v26 = this[7];
    LODWORD(ppMalloc) = *((_DWORD *)v12 + 11);
    if ( !v26 )
      return 1;
    v27 = 7;
    v28 = (const struct _ITEMIDLIST_RELATIVE *)Src;
    if ( Src && Src->mkid.cb )
    {
      Size = 0LL;
      Kid = CIDLNode::_GetKid(v26, Src);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v28 = (const struct _ITEMIDLIST_RELATIVE *)((char *)Src + Src->mkid.cb);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v28, (struct CIDLNode **)&Size, (enum IDLDATAF *)&v62) >= 0 )
        {
          LOBYTE(v30) = v62;
          v26 = Size;
          goto LABEL_31;
        }
      }
      Size = v26;
      v56 = (_WORD *)((char *)v28 + *(unsigned __int16 *)v28);
      if ( v56 && *v56 )
        v30 = 4;
      else
        v30 = 6;
    }
    else
    {
      Size = v26;
      v30 = 15;
    }
    v62 = v30;
LABEL_31:
    if ( (v30 & 7) != 0 )
    {
      v27 = v30 & 7;
    }
    else
    {
      v26 = 0LL;
      Size = 0LL;
    }
    if ( v26 )
    {
      v31 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v32 = v31;
      if ( v31 )
      {
        *(_DWORD *)v31 = v27;
        v31[1] = (struct CIDLNode *)v26;
        v31[2] = 0LL;
        v31[3] = 0LL;
        v31[4] = 0LL;
        v31[2] = (struct CIDLNode *)(v26 + 40);
        v31[3] = 0LL;
      }
      else
      {
        v32 = 0LL;
      }
      if ( !v32 )
      {
        v33 = -2147024882;
        goto LABEL_39;
      }
      if ( (*(_BYTE *)v32 & 8) == 0 || (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v32 + 4), v32[1]) >= 0 )
      {
        v33 = 0;
        goto LABEL_39;
      }
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v32, v57);
      v33 = -2147024882;
    }
    else
    {
      v33 = -2147467259;
    }
    v32 = 0LL;
LABEL_39:
    if ( v33 < 0 )
      return 1;
    v34 = Src;
    v35 = v32 + 1;
    v36 = (int)ppMalloc;
LABEL_41:
    v37 = *v35;
    v38 = -2147467259;
    if ( *v35 )
    {
      while ( 1 )
      {
        v39 = *(_DWORD *)v32;
        v40 = *(_DWORD *)v32 & 0x10000001;
        if ( (*(_DWORD *)v32 & 0xF) == 0 && v40 != 268435457 )
        {
LABEL_51:
          if ( v38 )
            goto LABEL_71;
          v46 = (v34[34].mkid.abID[0] & 1) == 0;
          *(_DWORD *)((char *)&v34[13].mkid.cb + 1) = 0;
          if ( !v46 )
          {
            v47 = *(_DWORD *)v34[26].mkid.abID;
            if ( !v47 )
            {
              v47 = 2
                  - ((SHGetAttributesWithBindCtx(
                        0LL,
                        *(const struct _ITEMIDLIST_RELATIVE **)v34[2].mkid.abID,
                        v23,
                        0x40000000u) & 0x40000000) != 0);
              *(_DWORD *)v34[26].mkid.abID = v47;
            }
            if ( v47 == 1 )
            {
              v48 = TranslateAliasWithEvent(
                      0,
                      (const struct _ITEMIDLIST_ABSOLUTE *)Src,
                      *(const struct _ITEMIDLIST_ABSOLUTE **)((char *)&v34[29].mkid.cb + 1),
                      *(const struct _ITEMIDLIST_ABSOLUTE **)v34[2].mkid.abID);
              CoTaskMemFree(0LL);
              if ( v48 )
                CChangeNotify::AddInterruptSource(*(CChangeNotify **)&v34[16].mkid.cb, v48, v36, 0LL);
              CoTaskMemFree(v48);
            }
          }
          ++*(_DWORD *)&v34[28].mkid.cb;
          goto LABEL_41;
        }
        if ( v40 == 268435457 )
        {
          v34 = *(const ITEMIDLIST **)(v37 + 48);
          *(_DWORD *)v32 = v39 & 0xEFFFFFFE;
          v38 = 0;
          goto LABEL_51;
        }
        v41 = v32[3];
        if ( v41 )
          break;
        v49 = v32[2];
        v42 = 0LL;
        if ( v49 )
        {
          v42 = *(struct CIDLNode **)v49;
          goto LABEL_46;
        }
LABEL_47:
        if ( v42 )
        {
          v43 = (__int64)v42 + 8;
          v44 = -(__int64)v42;
          v23 = (struct IBindCtx *)(v43 & -(__int64)(v44 != 0));
          v45 = (__int64)v23->lpVtbl & v39;
          if ( v45 )
            v34 = *(const ITEMIDLIST **)((v43 & -(__int64)(v44 != 0)) + 8);
          v38 = v45 == 0 ? 0x80004005 : 0;
          if ( v45 )
            goto LABEL_51;
        }
        else
        {
          if ( (v39 & 7) == 0 )
          {
            if ( (v39 & 8) == 0 )
              goto LABEL_67;
            if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v32 + 4), v32 + 1) )
            {
              *(_DWORD *)v32 &= ~8u;
              goto LABEL_67;
            }
            goto LABEL_100;
          }
          v50 = *(_QWORD *)(*v35 + 24LL);
          *v35 = v50;
          if ( !v50 )
          {
            v52 = v39 & 0xFFFFFFF8;
            *(_DWORD *)v32 = v52;
            if ( (v52 & 8) == 0 )
              goto LABEL_67;
            if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v32 + 4), v32 + 1) )
              goto LABEL_67;
LABEL_100:
            v32[2] = (struct CIDLNode *)(*v35 + 40LL);
            v32[3] = 0LL;
            goto LABEL_67;
          }
          v32[3] = 0LL;
          v32[2] = (struct CIDLNode *)(v50 + 40);
          if ( (v39 & 1) != 0 )
          {
            v51 = v39 & 0xFFFFFFFE;
          }
          else
          {
            if ( (v39 & 3) == 0 )
              goto LABEL_67;
            v51 = v39 & 0xFFFFFFFC;
          }
          *(_DWORD *)v32 = v51;
        }
LABEL_67:
        v37 = *v35;
        if ( !*v35 )
          goto LABEL_51;
      }
      v42 = *(struct CIDLNode **)v41;
LABEL_46:
      v32[3] = v42;
      goto LABEL_47;
    }
LABEL_71:
    v53 = v32 + 4;
    if ( v32[4] )
    {
      g_pfn_DPA_DestroyCallback(v32[4], CQueueItem::AppliesTo, 0LL);
      *v53 = 0LL;
      DPA_Destroy(0LL);
      *v53 = 0LL;
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v32);
    return 1;
  }
  return v10;
}
