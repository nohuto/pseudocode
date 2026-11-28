/*
 * XREFs of ?_AddToClients@CChangeNotify@@AEAAHJPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180040B20
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x18003A0A0 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18003A180 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18003BF10 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800AA870 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800AD7D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C5D74 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_AddToClients(
        CChangeNotify *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        unsigned int a5,
        unsigned int a6)
{
  CChangeNotify *v7; // rbx
  unsigned int *v10; // rax
  unsigned int *v11; // rdi
  size_t v12; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rdx
  unsigned int v14; // r8d
  unsigned __int16 v15; // ax
  size_t v16; // rsi
  void *v17; // rbx
  int v18; // eax
  CIDLTree *v19; // rcx
  int v20; // eax
  struct CIDLNode *matched; // rsi
  char *v22; // rax
  struct _ITEMIDLIST_ABSOLUTE **v23; // r8
  CIDLMatchMany *v24; // rbx
  CCollapsingClient *v25; // rsi
  struct _DPA *v26; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v29; // rax
  unsigned int v30; // edx
  CCollapsingClient *v32; // [rsp+28h] [rbp-60h] BYREF
  int v33; // [rsp+30h] [rbp-58h] BYREF
  LPMALLOC ppMalloc; // [rsp+38h] [rbp-50h] BYREF

  v7 = this;
  v10 = (unsigned int *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( !v10 )
    return 1LL;
  v12 = 0LL;
  *((_QWORD *)v10 + 1) = 0LL;
  *((_QWORD *)v10 + 2) = 0LL;
  *v10 = a2;
  v10[6] = a5;
  v10[7] = a6;
  v10[8] = 1;
  if ( a3 )
  {
    v13 = a3;
    v14 = 2;
    do
    {
      v15 = *(_WORD *)v13;
      if ( !*(_WORD *)v13 )
        break;
      v14 += v15;
      v13 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v13 + v15);
    }
    while ( v13 );
    v16 = v14;
    v17 = CoTaskMemAlloc(v14);
    if ( v17 )
    {
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v17, 0, v12);
      memcpy_0(v17, a3, v16);
    }
    *((_QWORD *)v11 + 1) = v17;
    if ( !v17 )
      goto LABEL_36;
    v7 = this;
  }
  v18 = 0;
  if ( a4 )
    v18 = SHILClone(a4, (struct _ITEMIDLIST_RELATIVE **)v11 + 2);
  if ( v18 < 0 )
  {
LABEL_36:
    CNotifyEvent::Release((CNotifyEvent *)v11);
    return 1LL;
  }
  if ( (a2 & 0xC0581E0) != 0 )
  {
    CChangeNotify::_AddGlobalEvent(v7, (struct CNotifyEvent *)v11);
  }
  else
  {
    v19 = (CIDLTree *)*((_QWORD *)v7 + 5);
    if ( v19 )
    {
      v20 = 7;
      if ( (v11[7] & 0x10000) != 0 )
        v20 = 15;
      v33 = v20;
      matched = CIDLTree::_MatchNode(v19, a3, (enum IDLDATAF *)&v33);
      if ( matched )
      {
        v22 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v24 = (CIDLMatchMany *)v22;
        if ( v22 )
        {
          *(_DWORD *)v22 = v33;
          *((_QWORD *)v22 + 1) = matched;
          *((_QWORD *)v22 + 2) = 0LL;
          *((_QWORD *)v22 + 3) = 0LL;
          *((_QWORD *)v22 + 4) = 0LL;
          *((_QWORD *)v22 + 2) = (char *)matched + 40;
          *((_QWORD *)v22 + 3) = 0LL;
          if ( (*v22 & 8) != 0
            && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v22 + 32), *((struct CIDLNode **)v22 + 1)) < 0 )
          {
            CIDLMatchMany::`scalar deleting destructor'(v24, v30);
          }
          else
          {
            while ( !(unsigned int)CIDLMatchMany::Next(v24, (__int64 *)&v32, v23) )
            {
              v25 = v32;
              if ( (*(unsigned int (__fastcall **)(CCollapsingClient *, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, *v11) )
                CCollapsingClient::_MaybeAddEvent(v25, (struct CNotifyEvent *)v11);
            }
            if ( v24 )
            {
              v26 = (struct _DPA *)*((_QWORD *)v24 + 4);
              if ( v26 )
              {
                g_pfn_DPA_DestroyCallback(v26, CQueueItem::AppliesTo, 0LL);
                *((_QWORD *)v24 + 4) = 0LL;
                DPA_Destroy(0LL);
                *((_QWORD *)v24 + 4) = 0LL;
              }
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v24);
            }
          }
        }
        v7 = this;
      }
    }
    if ( a4 )
      CChangeNotify::_MatchAndNotify(v7, a4, (struct CNotifyEvent *)v11);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(*((LPVOID *)v11 + 1));
    CoTaskMemFree(*((LPVOID *)v11 + 2));
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v11);
  }
  return 1LL;
}
