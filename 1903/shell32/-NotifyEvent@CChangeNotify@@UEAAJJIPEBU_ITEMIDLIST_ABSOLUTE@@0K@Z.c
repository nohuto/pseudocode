/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180050B60 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180053464 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180056300 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800165D0 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180051C90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005430C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180054530 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180054F50 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180055BD0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180057880 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180057B10 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005A974 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005AC80 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18008BCC0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18008E278 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180093974 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180096590 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     InvalidateFileClassAndHandler @ 0x1800A3AAC (InvalidateFileClassAndHandler.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800A8548 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     IconCacheHandleAssociationChanged @ 0x1800BD00C (IconCacheHandleAssociationChanged.c)
 *     PurgeSystemIcon @ 0x1800FBB88 (PurgeSystemIcon.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802539A8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180256CEC (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180257BA0 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180258D20 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180258DF0 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18025910C (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     SHHandleUpdateImage @ 0x180259A60 (SHHandleUpdateImage.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl,
        unsigned int a6)
{
  CChangeNotify *v6; // rsi
  unsigned int v7; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r14
  unsigned int *v11; // rax
  unsigned int *v12; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rdx
  unsigned int v14; // r8d
  unsigned __int16 v15; // cx
  size_t v16; // rdi
  void *v17; // rbx
  size_t v18; // rsi
  int v19; // eax
  struct CIDLNode *v20; // rdi
  int v21; // esi
  int v22; // eax
  const struct _ITEMIDLIST_RELATIVE *v23; // rbx
  __int64 Kid; // rax
  char *v25; // rax
  struct CIDLNode **v26; // rbx
  struct CIDLNode *v27; // rdi
  int v28; // eax
  struct CIDLNode *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdi
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rsi
  int *v33; // rax
  int v34; // ecx
  int v35; // r14d
  int *v36; // rax
  int v37; // ecx
  int *v38; // rax
  int v39; // edx
  int v40; // edx
  __int64 v41; // r9
  __int64 v42; // rcx
  int inserted; // r14d
  __int64 v44; // rcx
  int v45; // ecx
  __int64 v46; // rax
  struct _DPA *v47; // rcx
  unsigned int v49; // ecx
  int updated; // eax
  _WORD *v51; // rax
  int *v52; // rax
  int v53; // r9d
  __int64 v54; // rcx
  HWND DesktopWindow; // rbx
  struct _DSA *v56; // rax
  _DWORD *v57; // rax
  unsigned int v58; // edx
  struct CIDLNode *v60; // rax
  struct CIDLNode *v61; // rax
  int v62; // eax
  __int64 v63; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v64; // r8
  CIDLMatchMany *v65; // rbx
  unsigned int v66; // edx
  int v69[6]; // [rsp+50h] [rbp-71h] BYREF
  CIDLMatchMany *v70; // [rsp+68h] [rbp-59h] BYREF
  __int64 v71; // [rsp+70h] [rbp-51h] BYREF
  struct CIDLNode *v72; // [rsp+78h] [rbp-49h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-41h] BYREF
  void *ppv; // [rsp+88h] [rbp-39h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-31h] BYREF
  __int128 v76; // [rsp+98h] [rbp-29h]
  unsigned int v77; // [rsp+A8h] [rbp-19h]
  int v78; // [rsp+ACh] [rbp-15h]
  int v79; // [rsp+B0h] [rbp-11h] BYREF

  v6 = this;
  v7 = a3;
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  if ( *((_DWORD *)this + 34) )
  {
    v78 = 0;
    pitem[0] = a2;
    pitem[1] = a3;
    v77 = a6;
    v76 = 0LL;
    if ( a4 )
      *(_QWORD *)&v76 = ILClone((LPCITEMIDLIST)a4);
    if ( pidl )
      *((_QWORD *)&v76 + 1) = ILClone(pidl);
    v56 = (struct _DSA *)*((_QWORD *)v6 + 21);
    if ( (v56 || (v56 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v6 + 21) = v56) != 0LL))
      && DSA_InsertItem(v56, 0x7FFFFFFF, pitem) != -1 )
    {
      v57 = (_DWORD *)*((_QWORD *)v6 + 21);
      if ( v57 && *v57 == 1 )
        PostMessageW(*((HWND *)v6 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v7 & 0x8000) != 0 )
    goto LABEL_85;
  if ( !a2 )
    goto LABEL_91;
  if ( (a2 & 0x600) != 0 )
    IsILShared(a4, a2);
  v11 = (unsigned int *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = a2;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_QWORD *)v11 + 2) = 0LL;
    v11[6] = a6;
    v11[7] = v7;
    v11[8] = 1;
    if ( a4 )
    {
      v13 = a4;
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
        v18 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v18 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v17);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v17, 0, v18);
        memcpy_0(v17, a4, v16);
        v6 = this;
      }
      *((_QWORD *)v12 + 1) = v17;
      if ( !v17 )
        goto LABEL_140;
    }
    v19 = 0;
    if ( pidl )
      v19 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)v12 + 2);
    if ( v19 < 0 )
    {
LABEL_140:
      CNotifyEvent::Release((CNotifyEvent *)v12);
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
LABEL_81:
      v7 = a3;
      goto LABEL_82;
    }
    if ( (a2 & 0xC0581E0) != 0 )
    {
      CChangeNotify::_AddGlobalEvent(v6, (struct CNotifyEvent *)v12);
LABEL_79:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
      {
        CoTaskMemFree(*((LPVOID *)v12 + 1));
        CoTaskMemFree(*((LPVOID *)v12 + 2));
        operator delete(v12, 0x28uLL);
      }
      goto LABEL_81;
    }
    v20 = (struct CIDLNode *)*((_QWORD *)v6 + 5);
    if ( !v20 )
    {
LABEL_77:
      if ( v10 )
        CChangeNotify::_MatchAndNotify(v6, v10, (struct CNotifyEvent *)v12);
      goto LABEL_79;
    }
    v21 = 7;
    v22 = 15;
    if ( (v12[7] & 0x10000) != 0 )
      v21 = 15;
    v23 = a4;
    if ( a4 && *(_WORD *)a4 )
    {
      v72 = 0LL;
      Kid = CIDLNode::_GetKid(v20);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v23 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v23, &v72, (enum IDLDATAF *)&v79) >= 0 )
        {
          v22 = v79;
          v20 = v72;
LABEL_28:
          if ( (v22 & v21) != 0 )
          {
            v21 &= v22 | 0x10000008;
          }
          else
          {
            v20 = 0LL;
            v72 = 0LL;
          }
          if ( v20 )
          {
            v25 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v26 = (struct CIDLNode **)v25;
            if ( v25 )
            {
              *(_DWORD *)v25 = v21;
              *((_QWORD *)v25 + 1) = v20;
              *((_QWORD *)v25 + 4) = 0LL;
              *((_QWORD *)v25 + 2) = (char *)v20 + 40;
              *((_QWORD *)v25 + 3) = 0LL;
              if ( (*v25 & 8) != 0
                && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v25 + 32), *((struct CIDLNode **)v25 + 1)) < 0 )
              {
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v26, v58);
              }
              else
              {
                while ( 1 )
                {
                  v27 = v26[1];
                  if ( !v27 )
                    break;
                  while ( 1 )
                  {
                    v28 = *(_DWORD *)v26 & 0x10000001;
                    if ( (*(_DWORD *)v26 & 0xF) == 0 && v28 != 268435457 )
                      goto LABEL_73;
                    if ( v28 == 268435457 )
                      break;
                    v29 = v26[3];
                    if ( (v29 || (v29 = v26[2]) != 0LL)
                      && (v30 = *(_QWORD *)v29, (v26[3] = (struct CIDLNode *)v30) != 0LL) )
                    {
                      if ( (*(_DWORD *)v26 & *(_DWORD *)(v30 + 8)) != 0 )
                      {
                        v31 = *(_QWORD *)(v30 + 16);
                        goto LABEL_40;
                      }
                    }
                    else
                    {
                      v45 = *(_DWORD *)v26;
                      if ( (*(_DWORD *)v26 & 7) != 0 )
                      {
                        v46 = *((_QWORD *)v26[1] + 3);
                        v26[1] = (struct CIDLNode *)v46;
                        if ( v46 )
                        {
                          v26[3] = 0LL;
                          v26[2] = (struct CIDLNode *)(v46 + 40);
                          if ( (v45 & 1) != 0 )
                          {
                            *(_DWORD *)v26 = v45 & 0xFFFFFFFE;
                          }
                          else if ( (v45 & 3) != 0 )
                          {
                            *(_DWORD *)v26 = v45 & 0xFFFFFFFC;
                          }
                        }
                        else
                        {
                          v49 = v45 & 0xFFFFFFF8;
                          *(_DWORD *)v26 = v49;
                          if ( (v49 & 8) != 0
                            && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v26 + 4), v26 + 1) )
                          {
                            v60 = v26[1];
                            v26[3] = 0LL;
                            v26[2] = (struct CIDLNode *)((char *)v60 + 40);
                          }
                        }
                      }
                      else if ( (v45 & 8) != 0 )
                      {
                        if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v26 + 4), v26 + 1) )
                        {
                          *(_DWORD *)v26 &= ~8u;
                        }
                        else
                        {
                          v61 = v26[1];
                          v26[3] = 0LL;
                          v26[2] = (struct CIDLNode *)((char *)v61 + 40);
                        }
                      }
                    }
                    v27 = v26[1];
                    if ( !v27 )
                      goto LABEL_73;
                  }
                  v31 = *((_QWORD *)v27 + 6);
                  *(_DWORD *)v26 &= 0xEFFFFFFE;
LABEL_40:
                  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, *v12) )
                  {
                    InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v12;
                    _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
                    if ( (*v12 & 0x2381F) != 0
                      && (*v12 & 0xC0581E0) == 0
                      && ((v33 = *(int **)(v31 + 56)) == 0LL ? (v34 = 0) : (v34 = *v33),
                          v34 >= *(_DWORD *)(v31 + 72)
                       || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v31 + 48LL))(v31)) )
                    {
                      v35 = 1;
                      CNotifyEvent::Release((CNotifyEvent *)v12);
                      v52 = *(int **)(v31 + 56);
                      v53 = v12[6];
                      if ( v52 )
                      {
                        v54 = *v52;
                        if ( (_DWORD)v54 )
                          v53 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v52 + 1) + 8 * v54 - 8) + 24LL);
                      }
                      InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                            4096,
                                            *(const struct _ITEMIDLIST_ABSOLUTE **)(v31 + 8),
                                            0LL,
                                            v53,
                                            0);
                    }
                    else
                    {
                      v35 = 0;
                    }
                    if ( InstanceWithEvent )
                    {
                      if ( !*(_DWORD *)(v31 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                        CChangeNotify::SuspendResume(*(_QWORD *)(v31 + 48), 5LL, *(_QWORD *)(v31 + 8), 1LL);
                      if ( (unsigned int)CCollapsingClient::_IsDupe(
                                           (CCollapsingClient *)v31,
                                           (const struct CNotifyEvent *)InstanceWithEvent,
                                           v69) )
                      {
                        if ( v69[0] != -1 )
                        {
                          CCollapsingClient::_RemoveEvent((CCollapsingClient *)v31, v69[0]);
                          goto LABEL_52;
                        }
                      }
                      else
                      {
LABEL_52:
                        if ( v35
                          || ((v36 = *(int **)(v31 + 56)) == 0LL ? (v37 = 0) : (v37 = *v36),
                              v37 < 2 * *(_DWORD *)(v31 + 72) - 1) )
                        {
                          v38 = *(int **)(v31 + 56);
                          if ( v38 )
                            v39 = *v38;
                          else
                            v39 = 0;
                          v40 = v39 - 1;
                          if ( v40 >= 0 )
                          {
                            v41 = v40;
                            v42 = *((_QWORD *)v38 + 1) + 8LL * v40;
                            do
                            {
                              if ( *(_DWORD *)(*(_QWORD *)v42 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                                break;
                              --v40;
                              v42 -= 8LL;
                              --v41;
                            }
                            while ( v41 >= 0 );
                          }
                          inserted = DPA_InsertPtr(*(HDPA *)(v31 + 56), v40 + 1, InstanceWithEvent);
                          if ( inserted != -1 )
                          {
                            _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
                            v44 = *(_QWORD *)(v31 + 48);
                            *(_DWORD *)(v44 + 100) = 1;
                            SetTimer(*(HWND *)(v44 + 24), 1uLL, 0x1F4u, 0LL);
                            if ( *(_DWORD *)(v31 + 32) )
                            {
                              v62 = *(_DWORD *)(v31 + 64);
                              if ( inserted <= v62 )
                                *(_DWORD *)(v31 + 64) = v62 + 1;
                            }
                            else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
                                   && ILIsEqual(*(LPCITEMIDLIST *)(v31 + 8), (LPCITEMIDLIST)InstanceWithEvent[1]) )
                            {
                              *(_DWORD *)(v31 + 32) = 1;
                              *(_DWORD *)(v31 + 64) = inserted;
                            }
                          }
                        }
                        ++*(_DWORD *)(v31 + 68);
                      }
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
                      {
                        CoTaskMemFree(InstanceWithEvent[1]);
                        CoTaskMemFree(InstanceWithEvent[2]);
                        operator delete(InstanceWithEvent, 0x28uLL);
                      }
                      continue;
                    }
                  }
                }
LABEL_73:
                v47 = v26[4];
                if ( v47 )
                {
                  g_pfn_DPA_DestroyCallback(v47, CQueueItem::AppliesTo, 0LL);
                  v26[4] = 0LL;
                  DPA_Destroy(0LL);
                  v26[4] = 0LL;
                }
                operator delete(v26, 0x28uLL);
                v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
              }
            }
          }
          v6 = this;
          goto LABEL_77;
        }
      }
      v72 = v20;
      v51 = (_WORD *)((char *)v23 + *(unsigned __int16 *)v23);
      if ( !v51 || !*v51 )
      {
        v22 = 6;
        v79 = 6;
        goto LABEL_28;
      }
      v22 = 4;
    }
    else
    {
      v72 = v20;
    }
    v79 = v22;
    goto LABEL_28;
  }
LABEL_82:
  if ( (a2 & 0x2381F) != 0 && (a2 & 0x80001000) == 0 )
  {
    CChangeNotify::_ResetRelatedInterrupts(v6, a4);
    if ( v10 )
      CChangeNotify::_ResetRelatedInterrupts(v6, v10);
  }
LABEL_85:
  if ( !a2 )
    goto LABEL_91;
  if ( (v7 & 0x4000) != 0 )
    goto LABEL_109;
  if ( a2 == 0x8000000 )
  {
    InvalidateFileClassAndHandler();
    IconCacheHandleAssociationChanged();
    DesktopWindow = GetDesktopWindow();
    if ( IsWindow(DesktopWindow) )
      PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
    goto LABEL_90;
  }
  if ( a2 != 0x8000 )
  {
LABEL_109:
    if ( a2 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(v6, *(_DWORD *)((char *)a4 + 6));
    goto LABEL_90;
  }
  if ( v10 )
  {
    updated = SHHandleUpdateImage((LPCITEMIDLIST)v10);
LABEL_114:
    if ( updated != -1 )
      PurgeSystemIcon(updated);
    goto LABEL_90;
  }
  if ( a4 )
  {
    updated = *(_DWORD *)((char *)a4 + 2);
    goto LABEL_114;
  }
LABEL_90:
  if ( (a2 & 0x3000) != 0
    && *((_QWORD *)v6 + 5)
    && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v6, (struct IShellItem *)ppv, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_91:
  if ( (v7 & 0x1000) != 0 )
  {
    if ( (v7 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v6, 5LL);
    else
      CChangeNotify::_FlushAll(v6, 1);
  }
  if ( (v7 & 0x20000) != 0 )
  {
    v63 = *((_QWORD *)v6 + 6);
    if ( v63 )
    {
      if ( (int)CIDLTree::MatchMany(v63, 8LL, 0LL, &v70) >= 0 )
      {
        v65 = v70;
        while ( !(unsigned int)CIDLMatchMany::Next(v65, &v71, v64) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v71 + 56LL))(v71, 4LL);
        if ( v65 )
          CIDLMatchMany::`scalar deleting destructor'(v65, v66);
      }
    }
  }
  return 0LL;
}
