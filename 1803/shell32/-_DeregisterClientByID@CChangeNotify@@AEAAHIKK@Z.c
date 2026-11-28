/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800341E8 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180037C7C (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18009478C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18020897C (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

__int64 __fastcall CChangeNotify::_DeregisterClientByID(CChangeNotify *this, int a2, const struct _GUID *a3, int a4)
{
  WPARAM v7; // rsi
  unsigned int v8; // r13d
  __int64 **v9; // rax
  unsigned int v10; // r12d
  __int64 *v11; // rbx
  CChangeNotify *v12; // rsi
  const struct _ITEMIDLIST_RELATIVE *v13; // rbp
  int v14; // r15d
  CIDLNode *v15; // rcx
  int v16; // r14d
  __int64 v17; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v18; // r15
  struct IBindCtx *v19; // r8
  char *v20; // rdi
  __int64 v21; // rdx
  int v22; // eax
  __int64 *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rsi
  int v26; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rbp
  __int64 *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  unsigned int v32; // ecx
  struct _DPA *v33; // rcx
  HANDLE v34; // rax
  __int64 *v35; // rax
  __int64 *v36; // rdi
  __int64 *v37; // rcx
  HANDLE ProcessHeap; // rax
  HWND v39; // rcx
  unsigned int v40; // ebx
  CEventSinkContainer *v42; // rdi
  LPVOID lpMem; // [rsp+30h] [rbp-68h] BYREF
  __int64 **v44; // [rsp+38h] [rbp-60h]
  void *v45; // [rsp+40h] [rbp-58h] BYREF
  CIDLNode *v46; // [rsp+48h] [rbp-50h] BYREF

  v7 = (unsigned int)a3;
  v45 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Start, (unsigned int)a3);
  v8 = 0;
  v9 = (__int64 **)((char *)this + 72);
  v10 = 0;
  v44 = (__int64 **)((char *)this + 72);
  v11 = 0LL;
  do
  {
    if ( v11 )
    {
      v11 = (__int64 *)*v11;
    }
    else
    {
      if ( !v9 )
        goto LABEL_63;
      v11 = *v9;
    }
    if ( !v11 )
      goto LABEL_63;
  }
  while ( *((_DWORD *)v11 + 22) != (_DWORD)v7 || *((_DWORD *)v11 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v11 + 26) )
    PostMessageW((HWND)v11[4], 0x40Bu, v7, 0LL);
  if ( !*((_DWORD *)v45 + 22) )
  {
    v12 = (CChangeNotify *)v11[7];
    v13 = (const struct _ITEMIDLIST_RELATIVE *)v11[2];
    v14 = *((_DWORD *)v11 + 23);
    v15 = (CIDLNode *)*((_QWORD *)v12 + 5);
    if ( v15 )
    {
      if ( (int)CIDLNode::GetNode(v15, 0, v13, &v46, 0LL) < 0 )
        v16 = -2147418113;
      else
        v16 = CIDLNode::_RemoveData(v46, (__int64)(v11 + 1));
      if ( v14 )
        CChangeNotify::ReleaseInterruptSource(v12, v13);
      if ( v16 < 0 )
      {
LABEL_51:
        if ( v10 )
        {
          v35 = 0LL;
          v36 = *v44;
          if ( *v44 )
          {
            while ( v36 != v11 )
            {
              v35 = v36;
              v36 = (__int64 *)*v36;
              if ( !v36 )
                goto LABEL_62;
            }
            v37 = (__int64 *)*v11;
            if ( v35 )
              *v35 = (__int64)v37;
            else
              *v44 = v37;
            *v11 = 0LL;
            if ( v36 )
            {
              v36[1] = (__int64)&CRegisteredClient::`vftable';
              CCollapsingClient::~CCollapsingClient((CCollapsingClient *)(v36 + 1));
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v36);
            }
          }
        }
        goto LABEL_62;
      }
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused(v12, v13);
      v12 = (CChangeNotify *)v11[7];
    }
    v17 = *((_QWORD *)v12 + 7);
    if ( v17 )
    {
      v18 = (const struct _ITEMIDLIST_ABSOLUTE *)v11[2];
      if ( (int)CIDLTree::MatchMany(v17, 7LL, v18, &lpMem) >= 0 )
      {
        v20 = (char *)lpMem;
LABEL_21:
        v21 = *((_QWORD *)v20 + 1);
        if ( v21 )
        {
          while ( 1 )
          {
            v22 = *(_DWORD *)v20 & 0x10000001;
            if ( (*(_DWORD *)v20 & 0xF) == 0 && v22 != 268435457 )
              goto LABEL_47;
            if ( v22 == 268435457 )
            {
              v25 = *(_QWORD *)(v21 + 48);
              *(_DWORD *)v20 &= 0xEFFFFFFE;
              goto LABEL_30;
            }
            v23 = (__int64 *)*((_QWORD *)v20 + 3);
            if ( v23 )
              break;
            v29 = (__int64 *)*((_QWORD *)v20 + 2);
            v24 = 0LL;
            if ( v29 )
            {
              v24 = *v29;
              goto LABEL_26;
            }
LABEL_27:
            if ( v24 )
            {
              if ( (*(_DWORD *)(v24 + 8) & *(_DWORD *)v20) != 0 )
              {
                v25 = *(_QWORD *)(v24 + 16);
LABEL_30:
                if ( (*(_BYTE *)(v25 + 104) & 1) != 0 )
                {
                  v26 = *(_DWORD *)(v25 + 80);
                  if ( !v26 )
                  {
                    v26 = 2
                        - ((SHGetAttributesWithBindCtx(
                              0LL,
                              *(const struct _ITEMIDLIST_RELATIVE **)(v25 + 8),
                              v19,
                              0x40000000u) & 0x40000000) != 0);
                    *(_DWORD *)(v25 + 80) = v26;
                  }
                  if ( v26 == 1 )
                  {
                    v27 = TranslateAliasWithEvent(
                            0,
                            v18,
                            *(const struct _ITEMIDLIST_ABSOLUTE **)(v25 + 88),
                            *(const struct _ITEMIDLIST_ABSOLUTE **)(v25 + 8));
                    CoTaskMemFree(0LL);
                    if ( v27 )
                      CChangeNotify::ReleaseInterruptSource(*(CChangeNotify **)(v25 + 48), v27);
                    CoTaskMemFree(v27);
                  }
                }
                if ( (*(_DWORD *)(v25 + 84))-- == 1 )
                {
                  CChangeNotify::SetFlush(*(_QWORD *)(v25 + 48), 2);
                  *(_DWORD *)(v25 + 40) = *(_DWORD *)(v25 + 112) == 0;
                }
                goto LABEL_21;
              }
            }
            else
            {
              v30 = *(_DWORD *)v20;
              if ( (*(_DWORD *)v20 & 7) == 0 )
              {
                if ( (v30 & 8) == 0 )
                  goto LABEL_46;
                if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v20 + 32), (struct CIDLNode **)v20 + 1) )
                {
                  *(_DWORD *)v20 &= ~8u;
                  goto LABEL_46;
                }
LABEL_77:
                *((_QWORD *)v20 + 2) = *((_QWORD *)v20 + 1) + 40LL;
                *((_QWORD *)v20 + 3) = 0LL;
                goto LABEL_46;
              }
              v31 = *(_QWORD *)(*((_QWORD *)v20 + 1) + 24LL);
              *((_QWORD *)v20 + 1) = v31;
              if ( v31 )
              {
                *((_QWORD *)v20 + 3) = 0LL;
                *((_QWORD *)v20 + 2) = v31 + 40;
                if ( (v30 & 1) != 0 )
                {
                  *(_DWORD *)v20 = v30 & 0xFFFFFFFE;
                }
                else if ( (v30 & 3) != 0 )
                {
                  *(_DWORD *)v20 = v30 & 0xFFFFFFFC;
                }
                goto LABEL_46;
              }
              v32 = v30 & 0xFFFFFFF8;
              *(_DWORD *)v20 = v32;
              if ( (v32 & 8) != 0
                && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v20 + 32), (struct CIDLNode **)v20 + 1) )
              {
                goto LABEL_77;
              }
            }
LABEL_46:
            v21 = *((_QWORD *)v20 + 1);
            if ( !v21 )
              goto LABEL_47;
          }
          v24 = *v23;
LABEL_26:
          *((_QWORD *)v20 + 3) = v24;
          goto LABEL_27;
        }
LABEL_47:
        v33 = (struct _DPA *)*((_QWORD *)v20 + 4);
        if ( v33 )
        {
          g_pfn_DPA_DestroyCallback(v33, CQueueItem::AppliesTo, 0LL);
          *((_QWORD *)v20 + 4) = 0LL;
          DPA_Destroy(0LL);
          *((_QWORD *)v20 + 4) = 0LL;
        }
        v34 = GetProcessHeap();
        HeapFree(v34, 0, v20);
      }
    }
    v10 = 1;
    goto LABEL_51;
  }
  *((_DWORD *)v11 + 12) = 1;
LABEL_62:
  v39 = (HWND)*((_QWORD *)v45 + 3);
  *((_DWORD *)v45 + 23) = 1;
  SetTimer(v39, 2uLL, 0x1F4u, 0LL);
LABEL_63:
  v40 = *((_DWORD *)v45 + 32);
  if ( v40 )
  {
    v42 = (CEventSinkContainer *)((char *)v45 + 120);
    do
    {
      if ( (int)CEventSinkContainer::GetSinkAt(v42, v8, a3, &v45) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v45 + 32LL))(v45);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v45 + 16LL))(v45);
      }
      ++v8;
    }
    while ( v8 < v40 );
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Stop);
  return v10;
}
