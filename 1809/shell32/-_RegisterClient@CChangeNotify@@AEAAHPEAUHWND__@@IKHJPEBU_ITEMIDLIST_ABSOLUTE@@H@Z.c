/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037B60
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180036760 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180025A30 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003685C (-GetNodeShellItem@CIDLNode@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180036970 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18003E220 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800450B0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C7D18 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18024CE18 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        CChangeNotify *this,
        HWND hWnd,
        int a3,
        int a4,
        int a5,
        int a6,
        const ITEMIDLIST *a7,
        int a8)
{
  char *v11; // rax
  __int64 v12; // rbx
  DWORD *v13; // rdx
  int v14; // r12d
  int v15; // r15d
  const ITEMIDLIST *v16; // rax
  _DWORD *v17; // r13
  int v18; // ecx
  HDPA v19; // rax
  const ITEMIDLIST *v20; // rdx
  unsigned int v21; // r8d
  USHORT cb; // cx
  size_t v23; // r14
  void *v24; // rdi
  size_t v25; // r15
  BOOL v26; // r14d
  CIDLNode *v27; // rcx
  const struct _GUID *v28; // rdx
  IUnknown *v29; // rcx
  int v30; // edi
  int v31; // r8d
  const struct _ITEMIDLIST_ABSOLUTE *v32; // r14
  char *v33; // rax
  char **v34; // rdx
  char *v35; // rcx
  IUnknown *v36; // rdi
  int v37; // r13d
  const struct _ITEMIDLIST_RELATIVE *v38; // rbx
  __int64 Kid; // rax
  int v40; // eax
  struct CIDLNode **v41; // rax
  struct IBindCtx *v42; // r8
  struct CIDLNode **v43; // rbx
  struct CIDLNode *v44; // rdi
  int v45; // ecx
  int v46; // eax
  struct CIDLNode *v47; // rdi
  __int64 v48; // rdi
  __int64 v49; // rdi
  bool v50; // zf
  int v51; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v52; // r14
  struct CIDLNode *v53; // rax
  __int64 v54; // rax
  unsigned int v55; // ecx
  struct _DPA *v56; // rcx
  HANDLE ProcessHeap; // rax
  _WORD *v59; // rax
  unsigned int v60; // edx
  const ITEMIDLIST *Src; // [rsp+30h] [rbp-48h]
  char *lpMem; // [rsp+38h] [rbp-40h]
  IUnknown *punk; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-30h] BYREF
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-28h] BYREF
  CIDLNode *v66; // [rsp+58h] [rbp-20h] BYREF
  __int64 v67; // [rsp+60h] [rbp-18h] BYREF

  LODWORD(punk) = a3;
  v11 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  lpMem = v11;
  if ( !v11 )
    return 0LL;
  *(_QWORD *)v11 = 0LL;
  v12 = (__int64)(v11 + 8);
  *((_QWORD *)v11 + 2) = 0LL;
  v13 = (DWORD *)(v11 + 96);
  *((_DWORD *)v11 + 6) = 0;
  *((_QWORD *)v11 + 4) = 0LL;
  *((_QWORD *)v11 + 5) = 0LL;
  *((_DWORD *)v11 + 12) = 0;
  *((_QWORD *)v11 + 7) = 0LL;
  *((_QWORD *)v11 + 8) = 0LL;
  v14 = 7;
  *((_QWORD *)v11 + 9) = 0LL;
  *((_DWORD *)v11 + 20) = 0;
  *((_QWORD *)v11 + 11) = 0LL;
  *((_DWORD *)v11 + 24) = 0;
  *(_QWORD *)(v11 + 100) = 0LL;
  *((_DWORD *)v11 + 27) = 0;
  v15 = a8;
  *((_QWORD *)v11 + 1) = &CRegisteredClient::`vftable';
  LODWORD(ppunk) = 3;
  if ( !a7 || a8 )
    LODWORD(ppunk) = 7;
  *((_QWORD *)v11 + 4) = hWnd;
  v16 = &c_idlDesktop;
  *(_DWORD *)(v12 + 80) = a4;
  if ( a7 )
    v16 = a7;
  Src = v16;
  *(_DWORD *)(v12 + 96) = (_DWORD)punk;
  GetWindowThreadProcessId(hWnd, v13);
  v17 = (_DWORD *)(v12 + 84);
  *(_DWORD *)(v12 + 92) = a5;
  v18 = 20;
  *(_QWORD *)(v12 + 48) = this;
  *(_DWORD *)(v12 + 84) = a5 & 1;
  *(_DWORD *)(v12 + 16) = a6;
  if ( !a8 )
    v18 = 10;
  *(_DWORD *)(v12 + 36) = a8;
  *(_DWORD *)(v12 + 72) = v18;
  v19 = g_pfn_DPA_Create(v18 + 1);
  *(_QWORD *)(v12 + 56) = v19;
  if ( v19 )
  {
    if ( Src )
    {
      v20 = Src;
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
        memcpy_0(v24, Src, v23);
        v15 = a8;
      }
      *(_QWORD *)(v12 + 8) = v24;
      if ( v24 )
      {
        v26 = v15 && (a5 & 0x1000) != 0;
        v27 = (CIDLNode *)*((_QWORD *)this + 5);
        if ( v27 || (CIDLTree::Create((struct CIDLTree **)this + 5), (v27 = (CIDLNode *)*((_QWORD *)this + 5)) != 0LL) )
        {
          if ( (int)CIDLNode::GetNode(v27, 1, (const struct _ITEMIDLIST_RELATIVE *)Src, &v66, 0LL) >= 0
            && (int)CIDLNode::_AddData((__int64)v66, (int)ppunk, v12) >= 0 )
          {
            punk = 0LL;
            if ( (int)CIDLNode::GetNodeShellItem(v66, v28, (void **)&punk) >= 0 )
            {
              CChangeNotify::_RefreshAliasesForLocation(this, (struct IShellItem *)punk, 1);
              ppunk = 0LL;
              IUnknown_Set(&ppunk, punk);
              while ( ((int (__fastcall *)(IUnknown *, LPMALLOC *))ppunk->lpVtbl[1].AddRef)(ppunk, &ppMalloc) >= 0 )
              {
                CChangeNotify::_RefreshAliasesForLocation(this, (struct IShellItem *)ppMalloc, 1);
                IUnknown_Set(&ppunk, ppMalloc);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
            }
            v29 = punk;
            if ( v12 != -84 )
            {
              v30 = 0;
              if ( punk )
              {
                if ( *v17 )
                {
LABEL_31:
                  v31 = v26;
                  v32 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
                  *v17 = (int)CChangeNotify::AddInterruptSource(
                                this,
                                (const struct _ITEMIDLIST_ABSOLUTE *)Src,
                                v31,
                                (struct IShellItem *)v29) >= 0;
                  v29 = punk;
                  goto LABEL_32;
                }
                if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))punk->lpVtbl[1].QueryInterface)(
                       punk,
                       0LL,
                       &BHID_SFViewObject,
                       &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
                       &v67) >= 0 )
                {
                  v30 = 1;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
                }
                v29 = punk;
              }
              if ( *v17 || v30 )
                goto LABEL_31;
            }
            v32 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
LABEL_32:
            punk = 0LL;
            if ( v29 )
              ((void (__fastcall *)(IUnknown *))v29->lpVtbl->Release)(v29);
            v33 = (char *)*((_QWORD *)this + 9);
            v34 = (char **)((char *)this + 72);
            if ( (a5 & 0x2000) != 0 )
            {
              v35 = lpMem;
              *(_QWORD *)lpMem = v33;
            }
            else
            {
              for ( ; v33; v33 = *(char **)v33 )
                v34 = (char **)v33;
              v35 = lpMem;
            }
            *v34 = v35;
            v36 = (IUnknown *)*((_QWORD *)this + 7);
            v37 = *(_DWORD *)(v12 + 36);
            if ( !v36 )
              return 1LL;
            v38 = v32;
            if ( *(_WORD *)v32 )
            {
              punk = 0LL;
              Kid = CIDLNode::_GetKid(v36, v32);
              if ( Kid )
              {
                ++*(_DWORD *)(Kid + 8);
                v38 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v32 + *(unsigned __int16 *)v32);
                if ( (int)CIDLNode::GetNode(
                            (CIDLNode *)(Kid + 8),
                            0,
                            v38,
                            (struct CIDLNode **)&punk,
                            (enum IDLDATAF *)&ppunk) >= 0 )
                {
                  LOBYTE(v40) = (_BYTE)ppunk;
                  v36 = punk;
LABEL_43:
                  if ( (v40 & 7) != 0 )
                  {
                    v14 = v40 & 7;
                  }
                  else
                  {
                    v36 = 0LL;
                    punk = 0LL;
                  }
                  if ( !v36 )
                    return 1LL;
                  v41 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v43 = v41;
                  if ( !v41 )
                    return 1LL;
                  *(_DWORD *)v41 = v14;
                  v41[1] = (struct CIDLNode *)v36;
                  v41[2] = 0LL;
                  v41[3] = 0LL;
                  v41[4] = 0LL;
                  v41[2] = (struct CIDLNode *)&v36[5];
                  v41[3] = 0LL;
                  if ( (*(_BYTE *)v41 & 8) != 0
                    && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v41 + 4), (struct CIDLNode *)v36) < 0 )
                  {
                    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v43, v60);
                    return 1LL;
                  }
LABEL_48:
                  v44 = v43[1];
                  if ( !v44 )
                  {
LABEL_71:
                    v56 = v43[4];
                    if ( v56 )
                    {
                      g_pfn_DPA_DestroyCallback(v56, CQueueItem::AppliesTo, 0LL);
                      v43[4] = 0LL;
                      DPA_Destroy(0LL);
                      v43[4] = 0LL;
                    }
                    ProcessHeap = GetProcessHeap();
                    HeapFree(ProcessHeap, 0, v43);
                    return 1LL;
                  }
                  while ( 1 )
                  {
                    v45 = *(_DWORD *)v43;
                    v46 = *(_DWORD *)v43 & 0x10000001;
                    if ( (*(_DWORD *)v43 & 0xF) == 0 && v46 != 268435457 )
                      goto LABEL_71;
                    if ( v46 == 268435457 )
                    {
                      v49 = *((_QWORD *)v44 + 6);
                      *(_DWORD *)v43 = v45 & 0xEFFFFFFE;
                      goto LABEL_57;
                    }
                    v47 = v43[3];
                    if ( v47 )
                      break;
                    v53 = v43[2];
                    v48 = 0LL;
                    if ( v53 )
                    {
                      v48 = *(_QWORD *)v53;
                      goto LABEL_53;
                    }
LABEL_54:
                    if ( v48 )
                    {
                      if ( (v45 & *(_DWORD *)(v48 + 8)) != 0 )
                      {
                        v49 = *(_QWORD *)(v48 + 16);
LABEL_57:
                        v50 = (*(_BYTE *)(v49 + 104) & 1) == 0;
                        *(_DWORD *)(v49 + 40) = 0;
                        if ( !v50 )
                        {
                          v51 = *(_DWORD *)(v49 + 80);
                          if ( !v51 )
                          {
                            v51 = 2
                                - ((SHGetAttributesWithBindCtx(
                                      0LL,
                                      *(const struct _ITEMIDLIST_RELATIVE **)(v49 + 8),
                                      v42,
                                      0x40000000u) & 0x40000000) != 0);
                            *(_DWORD *)(v49 + 80) = v51;
                          }
                          if ( v51 == 1 )
                          {
                            v52 = TranslateAliasWithEvent(
                                    0,
                                    v32,
                                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v49 + 88),
                                    *(const struct _ITEMIDLIST_ABSOLUTE **)(v49 + 8));
                            CoTaskMemFree(0LL);
                            if ( v52 )
                              CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v49 + 48), v52, v37, 0LL);
                            CoTaskMemFree(v52);
                            v32 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
                          }
                        }
                        ++*(_DWORD *)(v49 + 84);
                        goto LABEL_48;
                      }
                    }
                    else
                    {
                      if ( (v45 & 7) == 0 )
                      {
                        if ( (v45 & 8) == 0 )
                          goto LABEL_70;
                        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v43 + 4), v43 + 1) )
                        {
                          *(_DWORD *)v43 &= ~8u;
                          goto LABEL_70;
                        }
LABEL_103:
                        v43[2] = (struct CIDLNode *)((char *)v43[1] + 40);
                        v43[3] = 0LL;
                        goto LABEL_70;
                      }
                      v54 = *((_QWORD *)v43[1] + 3);
                      v43[1] = (struct CIDLNode *)v54;
                      if ( v54 )
                      {
                        v43[3] = 0LL;
                        v43[2] = (struct CIDLNode *)(v54 + 40);
                        if ( (v45 & 1) != 0 )
                        {
                          *(_DWORD *)v43 = v45 & 0xFFFFFFFE;
                        }
                        else if ( (v45 & 3) != 0 )
                        {
                          *(_DWORD *)v43 = v45 & 0xFFFFFFFC;
                        }
                        goto LABEL_70;
                      }
                      v55 = v45 & 0xFFFFFFF8;
                      *(_DWORD *)v43 = v55;
                      if ( (v55 & 8) != 0
                        && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v43 + 4), v43 + 1) )
                      {
                        goto LABEL_103;
                      }
                    }
LABEL_70:
                    v44 = v43[1];
                    if ( !v44 )
                      goto LABEL_71;
                  }
                  v48 = *(_QWORD *)v47;
LABEL_53:
                  v43[3] = (struct CIDLNode *)v48;
                  goto LABEL_54;
                }
              }
              punk = v36;
              v59 = (_WORD *)((char *)v38 + *(unsigned __int16 *)v38);
              if ( v59 && *v59 )
                v40 = 4;
              else
                v40 = 6;
            }
            else
            {
              punk = (IUnknown *)*((_QWORD *)this + 7);
              v40 = 15;
            }
            LODWORD(ppunk) = v40;
            goto LABEL_43;
          }
        }
      }
    }
    else
    {
      *(_QWORD *)(v12 + 8) = 0LL;
    }
  }
  CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(lpMem);
  return 0LL;
}
