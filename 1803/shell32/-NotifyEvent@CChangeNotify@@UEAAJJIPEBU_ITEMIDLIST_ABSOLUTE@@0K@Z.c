/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x18002C8F0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180036370 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180036ECC (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18001E028 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x18002DBE0 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18002F9D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FA54 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18002FCB8 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18002FD90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180037090 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180037910 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180037BD4 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x180092DA0 (DSA_InsertItem.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180092E94 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180092ED0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18009478C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x18009E5FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     PurgeSystemIcon @ 0x1800DA4EC (PurgeSystemIcon.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18014D294 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18014F044 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     IconCacheHandleAssociationChanged @ 0x1801F8D98 (IconCacheHandleAssociationChanged.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180208E3C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18020974C (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180209810 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     SHHandleUpdateImage @ 0x18020A120 (SHHandleUpdateImage.c)
 *     InvalidateFileClassAndHandler @ 0x1803AF184 (InvalidateFileClassAndHandler.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl,
        unsigned int a6)
{
  CChangeNotify *v6; // rsi
  int v7; // edi
  int v9; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r14
  _QWORD *v11; // rax
  int v12; // r9d
  _QWORD *v13; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v14; // rdx
  unsigned int v15; // r8d
  unsigned __int16 v16; // cx
  size_t v17; // rdi
  void *v18; // rbx
  size_t v19; // rsi
  int v20; // eax
  struct CIDLNode *v21; // rdi
  int v22; // esi
  int v23; // eax
  const struct _ITEMIDLIST_RELATIVE *v24; // rbx
  __int64 Kid; // rax
  char *v26; // rax
  struct CIDLNode **v27; // rbx
  int v28; // esi
  CRegisteredClient *v29; // r14
  struct CIDLNode *v30; // rdx
  int v31; // edi
  int v32; // eax
  struct CIDLNode *v33; // rax
  __int64 v34; // rax
  int v35; // ecx
  int v36; // ecx
  int v37; // edi
  __int64 (__fastcall *v38)(CRegisteredClient *, int); // rax
  bool v39; // zf
  __int64 v40; // rax
  struct CIDLNode *v41; // rcx
  int v42; // eax
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rdi
  _DWORD *v44; // rax
  int v45; // ecx
  _BOOL8 (__fastcall *v46)(CRegisteredClient *); // rax
  BOOL IsOutgoingQueueFull; // eax
  int *v48; // rax
  int v49; // ecx
  int *v50; // rax
  int v51; // ecx
  int v52; // edx
  __int64 v53; // r9
  __int64 v54; // rcx
  int inserted; // esi
  __int64 v56; // rcx
  struct _DPA *v57; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v60; // ecx
  int updated; // eax
  _WORD *v62; // rax
  struct _DSA *v63; // rax
  _DWORD *v64; // rax
  unsigned int v65; // edx
  __int64 v67; // rdx
  int v68; // r9d
  int v69; // eax
  HWND DesktopWindow; // rbx
  __int64 v71; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v72; // r8
  CIDLMatchMany *v73; // rbx
  unsigned int v74; // edx
  int v77; // [rsp+50h] [rbp-71h] BYREF
  int v78; // [rsp+54h] [rbp-6Dh]
  CRegisteredClient *v79; // [rsp+68h] [rbp-59h] BYREF
  CIDLMatchMany *v80; // [rsp+70h] [rbp-51h] BYREF
  struct CIDLNode *v81; // [rsp+78h] [rbp-49h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-41h] BYREF
  void *ppv; // [rsp+88h] [rbp-39h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-31h] BYREF
  LPITEMIDLIST v85; // [rsp+98h] [rbp-29h]
  LPITEMIDLIST v86; // [rsp+A0h] [rbp-21h]
  unsigned int v87; // [rsp+A8h] [rbp-19h]
  int v88; // [rsp+B0h] [rbp-11h] BYREF

  v39 = *((_DWORD *)this + 32) == 0;
  v6 = this;
  v7 = a3;
  v9 = a2;
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  v78 = a2;
  if ( !v39 )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = v9;
    pitem[1] = v7;
    v87 = a6;
    if ( a4 )
      v85 = ILClone((LPCITEMIDLIST)a4);
    if ( pidl )
      v86 = ILClone(pidl);
    v63 = (struct _DSA *)*((_QWORD *)v6 + 20);
    if ( (v63 || (v63 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v6 + 20) = v63) != 0LL))
      && DSA_InsertItem(v63, 0x7FFFFFFF, pitem) != -1 )
    {
      v64 = (_DWORD *)*((_QWORD *)v6 + 20);
      if ( v64 && *v64 == 1 )
        PostMessageW(*((HWND *)v6 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v7 & 0x8000) != 0 )
    goto LABEL_105;
  if ( !v9 )
    goto LABEL_111;
  if ( (v9 & 0x600) != 0 )
    IsILShared(a4, a2);
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( v11 )
  {
    *(_DWORD *)v11 = v9;
    v11[1] = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = a6;
    *((_DWORD *)v11 + 7) = v7;
    *((_DWORD *)v11 + 8) = 1;
    if ( a4 )
    {
      v14 = a4;
      v15 = 2;
      do
      {
        v16 = *(_WORD *)v14;
        if ( !*(_WORD *)v14 )
          break;
        v15 += v16;
        v14 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v14 + v16);
      }
      while ( v14 );
      v17 = v15;
      v18 = CoTaskMemAlloc(v15);
      if ( v18 )
      {
        v19 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v19 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v18);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v18, 0, v19);
        memcpy_0(v18, a4, v17);
        v6 = this;
      }
      v13[1] = v18;
      if ( !v18 )
        goto LABEL_153;
    }
    v20 = 0;
    if ( pidl )
      v20 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)v13 + 2);
    if ( v20 < 0 )
    {
LABEL_153:
      CNotifyEvent::Release((CNotifyEvent *)v13);
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
LABEL_101:
      v7 = a3;
      goto LABEL_102;
    }
    if ( (v9 & 0xC0581E0) != 0 )
    {
      CChangeNotify::_AddGlobalEvent(v6, (struct CNotifyEvent *)v13);
LABEL_99:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
      {
        CoTaskMemFree((LPVOID)v13[1]);
        CoTaskMemFree((LPVOID)v13[2]);
        CZeroInitNew::operator delete(v13);
      }
      goto LABEL_101;
    }
    v21 = (struct CIDLNode *)*((_QWORD *)v6 + 5);
    if ( !v21 )
    {
LABEL_97:
      if ( v10 )
        CChangeNotify::_MatchAndNotify(v6, v10, (struct CNotifyEvent *)v13, v12);
      goto LABEL_99;
    }
    v22 = 7;
    v23 = 15;
    if ( (*((_DWORD *)v13 + 7) & 0x10000) != 0 )
      v22 = 15;
    v24 = a4;
    if ( a4 && *(_WORD *)a4 )
    {
      v81 = 0LL;
      Kid = CIDLNode::_GetKid(v21, a4);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v24 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v24, &v81, (enum IDLDATAF *)&v88) >= 0 )
        {
          v23 = v88;
          v21 = v81;
          goto LABEL_28;
        }
      }
      v81 = v21;
      v62 = (_WORD *)((char *)v24 + *(unsigned __int16 *)v24);
      if ( !v62 || !*v62 )
      {
        v23 = 6;
        v88 = 6;
LABEL_28:
        if ( (v23 & v22) != 0 )
        {
          v22 &= v23 | 0x10000008;
        }
        else
        {
          v21 = 0LL;
          v81 = 0LL;
        }
        if ( !v21 )
          goto LABEL_96;
        v26 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v27 = (struct CIDLNode **)v26;
        if ( !v26 )
          goto LABEL_96;
        *(_DWORD *)v26 = v22;
        *((_QWORD *)v26 + 1) = v21;
        v28 = 0;
        *((_QWORD *)v26 + 4) = 0LL;
        *((_QWORD *)v26 + 2) = (char *)v21 + 40;
        *((_QWORD *)v26 + 3) = 0LL;
        if ( (*v26 & 8) != 0
          && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v26 + 32), *((struct CIDLNode **)v26 + 1)) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v65);
          goto LABEL_96;
        }
        v29 = v79;
LABEL_34:
        v30 = v27[1];
        v31 = -2147467259;
        if ( v30 )
        {
          while ( 1 )
          {
            v32 = *(_DWORD *)v27 & 0x10000001;
            if ( (*(_DWORD *)v27 & 0xF) == 0 && v32 != 268435457 )
            {
LABEL_45:
              if ( v31 )
                goto LABEL_93;
LABEL_46:
              v37 = *(_DWORD *)v13;
              v38 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v29 + 24LL);
              if ( v38 == CRegisteredClient::v_WantsEvent )
              {
                if ( !*((_DWORD *)v29 + 10) && IsWindow(*((HWND *)v29 + 3)) && (v37 & *((_DWORD *)v29 + 4)) != 0 )
                {
                  if ( v37 >= 0 )
                    v39 = (*((_BYTE *)v29 + 92) & 2) == 0;
                  else
                    v39 = (*((_BYTE *)v29 + 92) & 1) == 0;
                  goto LABEL_64;
                }
                goto LABEL_34;
              }
              if ( v38 == CAnyAlias::v_WantsEvent )
                v42 = CAnyAlias::v_WantsEvent(v29, v37);
              else
                v42 = v38(v29, v37);
              v39 = v42 == 0;
LABEL_64:
              if ( !v39 )
              {
                InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v13;
                _InterlockedIncrement((volatile signed __int32 *)v13 + 8);
                if ( (*(_DWORD *)v13 & 0x2381F) != 0 && (*(_DWORD *)v13 & 0xC0581E0) == 0 )
                {
                  v44 = (_DWORD *)*((_QWORD *)v29 + 7);
                  v45 = v44 ? *v44 : 0;
                  if ( v45 >= *((_DWORD *)v29 + 18)
                    || ((v46 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v29 + 48LL),
                         v46 != CRegisteredClient::v_IsOutgoingQueueFull)
                      ? (IsOutgoingQueueFull = v46(v29))
                      : (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull(v29)),
                        IsOutgoingQueueFull) )
                  {
                    v28 = 1;
                    CNotifyEvent::Release((CNotifyEvent *)v13);
                    v67 = *((_QWORD *)v29 + 7);
                    v68 = *((_DWORD *)v13 + 6);
                    if ( v67 && *(_DWORD *)v67 )
                      v68 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 8LL * (*(_DWORD *)v67 - 1)) + 24LL);
                    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                          4096,
                                          *((const struct _ITEMIDLIST_ABSOLUTE **)v29 + 1),
                                          0LL,
                                          v68,
                                          0);
                  }
                }
                if ( !InstanceWithEvent )
                {
                  v28 = 0;
                  goto LABEL_34;
                }
                if ( !*((_DWORD *)v29 + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                  CChangeNotify::SuspendResume(
                    *((_QWORD *)v29 + 6),
                    5u,
                    *((const struct _ITEMIDLIST_RELATIVE **)v29 + 1),
                    1);
                if ( (unsigned int)CCollapsingClient::_IsDupe(v29, (const struct CNotifyEvent *)InstanceWithEvent, &v77) )
                {
                  if ( v77 != -1 )
                  {
                    CCollapsingClient::_RemoveEvent(v29, v77);
                    goto LABEL_77;
                  }
                }
                else
                {
LABEL_77:
                  if ( v28
                    || ((v48 = (int *)*((_QWORD *)v29 + 7)) == 0LL ? (v49 = 0) : (v49 = *v48),
                        v49 < 2 * *((_DWORD *)v29 + 18) - 1) )
                  {
                    v50 = (int *)*((_QWORD *)v29 + 7);
                    if ( v50 )
                      v51 = *v50;
                    else
                      v51 = 0;
                    v52 = v51 - 1;
                    if ( v51 - 1 >= 0 )
                    {
                      v53 = v52;
                      v54 = *((_QWORD *)v50 + 1) + 8LL * v52;
                      do
                      {
                        if ( *(_DWORD *)(*(_QWORD *)v54 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                          break;
                        --v52;
                        v54 -= 8LL;
                        --v53;
                      }
                      while ( v53 >= 0 );
                    }
                    inserted = DPA_InsertPtr(*((HDPA *)v29 + 7), v52 + 1, InstanceWithEvent);
                    if ( inserted != -1 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
                      v56 = *((_QWORD *)v29 + 6);
                      *(_DWORD *)(v56 + 96) = 1;
                      SetTimer(*(HWND *)(v56 + 24), 1uLL, 0x1F4u, 0LL);
                      if ( *((_DWORD *)v29 + 8) )
                      {
                        v69 = *((_DWORD *)v29 + 16);
                        if ( inserted <= v69 )
                          *((_DWORD *)v29 + 16) = v69 + 1;
                      }
                      else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
                             && ILIsEqual(*((LPCITEMIDLIST *)v29 + 1), (LPCITEMIDLIST)InstanceWithEvent[1]) )
                      {
                        *((_DWORD *)v29 + 8) = 1;
                        *((_DWORD *)v29 + 16) = inserted;
                      }
                    }
                  }
                  ++*((_DWORD *)v29 + 17);
                }
                v28 = 0;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
                {
                  CoTaskMemFree(InstanceWithEvent[1]);
                  CoTaskMemFree(InstanceWithEvent[2]);
                  CZeroInitNew::operator delete(InstanceWithEvent);
                }
                goto LABEL_34;
              }
              goto LABEL_34;
            }
            if ( v32 == 268435457 )
            {
              v29 = (CRegisteredClient *)*((_QWORD *)v30 + 6);
              *(_DWORD *)v27 &= 0xEFFFFFFE;
              goto LABEL_46;
            }
            v33 = v27[3];
            if ( v33 )
              break;
            v41 = v27[2];
            v34 = 0LL;
            if ( v41 )
            {
              v34 = *(_QWORD *)v41;
              goto LABEL_39;
            }
LABEL_40:
            v35 = *(_DWORD *)v27;
            if ( v34 )
            {
              v36 = *(_DWORD *)(v34 + 8) & v35;
              if ( v36 )
                v29 = *(CRegisteredClient **)(v34 + 16);
              v31 = 0;
              if ( v36 )
                goto LABEL_45;
              v31 = -2147467259;
            }
            else
            {
              if ( (v35 & 7) == 0 )
              {
                if ( (v35 & 8) == 0 )
                  goto LABEL_57;
                if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
                {
                  *(_DWORD *)v27 &= ~8u;
                  goto LABEL_57;
                }
LABEL_161:
                v27[2] = (struct CIDLNode *)((char *)v27[1] + 40);
                v27[3] = 0LL;
                goto LABEL_57;
              }
              v40 = *((_QWORD *)v27[1] + 3);
              v27[1] = (struct CIDLNode *)v40;
              if ( v40 )
              {
                v27[3] = 0LL;
                v27[2] = (struct CIDLNode *)(v40 + 40);
                if ( (v35 & 1) != 0 )
                {
                  *(_DWORD *)v27 = v35 & 0xFFFFFFFE;
                }
                else if ( (v35 & 3) != 0 )
                {
                  *(_DWORD *)v27 = v35 & 0xFFFFFFFC;
                }
                goto LABEL_57;
              }
              v60 = v35 & 0xFFFFFFF8;
              *(_DWORD *)v27 = v60;
              if ( (v60 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
                goto LABEL_161;
            }
LABEL_57:
            v30 = v27[1];
            if ( !v30 )
              goto LABEL_45;
          }
          v34 = *(_QWORD *)v33;
LABEL_39:
          v27[3] = (struct CIDLNode *)v34;
          goto LABEL_40;
        }
LABEL_93:
        v57 = v27[4];
        v9 = v78;
        if ( v57 )
        {
          g_pfn_DPA_DestroyCallback(v57, CQueueItem::AppliesTo, 0LL);
          v27[4] = 0LL;
          DPA_Destroy(0LL);
          v27[4] = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v27);
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
LABEL_96:
        v6 = this;
        goto LABEL_97;
      }
      v23 = 4;
    }
    else
    {
      v81 = v21;
    }
    v88 = v23;
    goto LABEL_28;
  }
LABEL_102:
  if ( (v9 & 0x2381F) != 0 && (v9 & 0x80001000) == 0 )
  {
    CChangeNotify::_ResetRelatedInterrupts(v6, a4);
    if ( v10 )
      CChangeNotify::_ResetRelatedInterrupts(v6, v10);
  }
LABEL_105:
  if ( !v9 )
    goto LABEL_111;
  if ( (v7 & 0x4000) != 0 )
    goto LABEL_134;
  if ( v9 == 0x8000000 )
  {
    InvalidateFileClassAndHandler();
    IconCacheHandleAssociationChanged();
    DesktopWindow = GetDesktopWindow();
    if ( IsWindow(DesktopWindow) )
      PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
    goto LABEL_110;
  }
  if ( v9 != 0x8000 )
  {
LABEL_134:
    if ( v9 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(v6, *(_DWORD *)((char *)a4 + 6));
    goto LABEL_110;
  }
  if ( v10 )
  {
    updated = SHHandleUpdateImage((LPCITEMIDLIST)v10);
LABEL_128:
    if ( updated != -1 )
      PurgeSystemIcon(updated);
    goto LABEL_110;
  }
  if ( a4 )
  {
    updated = *(_DWORD *)((char *)a4 + 2);
    goto LABEL_128;
  }
LABEL_110:
  if ( (v9 & 0x3000) != 0
    && *((_QWORD *)v6 + 5)
    && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v6, (struct IShellItem *)ppv, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
LABEL_111:
  if ( (v7 & 0x1000) != 0 )
  {
    if ( (v7 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v6, 5LL);
    else
      CChangeNotify::_FlushAll(v6, 1);
  }
  if ( (v7 & 0x20000) != 0 )
  {
    v71 = *((_QWORD *)v6 + 6);
    if ( v71 )
    {
      if ( (int)CIDLTree::MatchMany(v71, 8LL, 0LL, &v80) >= 0 )
      {
        v73 = v80;
        while ( !(unsigned int)CIDLMatchMany::Next(v73, (__int64 *)&v79, v72) )
          (*(void (__fastcall **)(CRegisteredClient *, __int64))(*(_QWORD *)v79 + 56LL))(v79, 4LL);
        if ( v73 )
          CIDLMatchMany::`scalar deleting destructor'(v73, v74);
      }
    }
  }
  return 0LL;
}
