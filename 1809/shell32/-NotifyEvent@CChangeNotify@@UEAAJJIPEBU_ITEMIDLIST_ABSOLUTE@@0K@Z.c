/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0
 * Callers:
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800398D8 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     IconCacheHandleAssociationChanged @ 0x180026F74 (IconCacheHandleAssociationChanged.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180037710 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18003A180 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800407EC (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_InsertItem @ 0x1800A9490 (DSA_InsertItem.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800AD7D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800BEE9C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     InvalidateFileClassAndHandler @ 0x1800C5BC0 (InvalidateFileClassAndHandler.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C5D74 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     PurgeSystemIcon @ 0x1801061D0 (PurgeSystemIcon.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18024FCC8 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802507C0 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180251040 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180251110 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180251428 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     SHHandleUpdateImage @ 0x180251D20 (SHHandleUpdateImage.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl,
        unsigned int a6)
{
  CChangeNotify *v9; // rdi
  void *v10; // rbx
  struct _ITEMIDLIST_ABSOLUTE **v11; // r8
  void *v12; // r12
  signed int v13; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v14; // rcx
  unsigned int v15; // edx
  struct _DSA *v17; // rax
  int *v18; // rax
  int v19; // eax
  struct _ITEMIDLIST_ABSOLUTE **v20; // r8
  HWND DesktopWindow; // rbx
  int updated; // eax
  struct CIDLNode *v23; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v24; // r8
  CIDLMatchMany *v25; // rbx
  unsigned int v26; // edx
  size_t v27; // [rsp+20h] [rbp-58h] BYREF
  __int64 v28; // [rsp+28h] [rbp-50h] BYREF
  size_t Size; // [rsp+30h] [rbp-48h] BYREF
  LPMALLOC ppMalloc; // [rsp+38h] [rbp-40h] BYREF
  _DWORD pitem[2]; // [rsp+40h] [rbp-38h] BYREF
  LPITEMIDLIST v32; // [rsp+48h] [rbp-30h]
  LPITEMIDLIST v33; // [rsp+50h] [rbp-28h]
  unsigned int v34; // [rsp+58h] [rbp-20h]

  v9 = this;
  if ( *((_DWORD *)this + 32) )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = a2;
    pitem[1] = a3;
    v34 = a6;
    if ( a4 )
      v32 = ILClone((LPCITEMIDLIST)a4);
    if ( pidl )
      v33 = ILClone(pidl);
    v17 = (struct _DSA *)*((_QWORD *)v9 + 20);
    if ( (v17 || (v17 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v9 + 20) = v17) != 0LL))
      && DSA_InsertItem(v17, 0x7FFFFFFF, pitem) != -1 )
    {
      v18 = (int *)*((_QWORD *)v9 + 20);
      if ( v18 )
        v19 = *v18;
      else
        v19 = 0;
      if ( v19 == 1 )
        PostMessageW(*((HWND *)v9 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (a3 & 0x8000) == 0 )
  {
    if ( !a2 )
      goto LABEL_38;
    if ( (a2 & 0x600) != 0 )
      IsILShared(a4, a2);
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      *((_DWORD *)v10 + 6) = a6;
      v12 = 0LL;
      *(_DWORD *)v10 = a2;
      *((_QWORD *)v10 + 1) = 0LL;
      *((_QWORD *)v10 + 2) = 0LL;
      *((_DWORD *)v10 + 7) = a3;
      *((_DWORD *)v10 + 8) = 1;
    }
    else
    {
      v12 = 0LL;
      v10 = 0LL;
    }
    if ( !v10 )
      goto LABEL_28;
    v13 = 0;
    if ( a4 )
    {
      v14 = a4;
      v15 = 2;
      do
      {
        if ( !*(_WORD *)v14 )
          break;
        v15 += *(unsigned __int16 *)v14;
        v14 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v14 + *(unsigned __int16 *)v14);
      }
      while ( v14 );
      v27 = v15;
      v12 = CoTaskMemAlloc(v15);
      if ( v12 )
      {
        Size = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v12, 0, Size);
        memcpy_0(v12, a4, v27);
      }
      *((_QWORD *)v10 + 1) = v12;
      v13 = v12 == 0LL ? 0x8007000E : 0;
      if ( !v12 )
      {
LABEL_55:
        CNotifyEvent::Release((CNotifyEvent *)v10);
        v10 = v12;
LABEL_22:
        if ( v10 )
        {
          if ( (a2 & 0xC0581E0) != 0 )
          {
            CChangeNotify::_AddGlobalEvent(v9, (struct CNotifyEvent *)v10);
          }
          else
          {
            CChangeNotify::_MatchAndNotify(v9, a4, (struct CNotifyEvent *)v10);
            if ( pidl )
              CChangeNotify::_MatchAndNotify(v9, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, (struct CNotifyEvent *)v10);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
          {
            CoTaskMemFree(*((LPVOID *)v10 + 1));
            CoTaskMemFree(*((LPVOID *)v10 + 2));
            CZeroInitNew::operator delete(v10);
          }
        }
LABEL_28:
        LOBYTE(this) = (a2 & 0x2381F) != 0;
        if ( ((unsigned __int8)this & ((a2 & 0x80001000) == 0)) != 0 )
        {
          CChangeNotify::_ResetRelatedInterrupts(v9, a4, v11);
          if ( pidl )
            CChangeNotify::_ResetRelatedInterrupts(v9, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v20);
        }
        goto LABEL_29;
      }
      v12 = 0LL;
    }
    if ( pidl )
      v13 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)v10 + 2);
    if ( v13 >= 0 )
      goto LABEL_22;
    goto LABEL_55;
  }
  v12 = 0LL;
LABEL_29:
  if ( !a2 )
    goto LABEL_38;
  if ( (a3 & 0x4000) != 0 )
    goto LABEL_33;
  if ( a2 == 0x8000000 )
  {
    InvalidateFileClassAndHandler(this);
    IconCacheHandleAssociationChanged();
    DesktopWindow = GetDesktopWindow();
    if ( IsWindow(DesktopWindow) )
      PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
    goto LABEL_34;
  }
  if ( a2 != 0x8000 )
    goto LABEL_33;
  if ( pidl )
  {
    updated = SHHandleUpdateImage(pidl);
  }
  else
  {
    if ( !a4 )
      goto LABEL_34;
    updated = *(_DWORD *)((char *)a4 + 2);
  }
  if ( updated != -1 )
  {
    PurgeSystemIcon(updated);
LABEL_33:
    if ( a2 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(v9, *(_DWORD *)((char *)a4 + 6));
  }
LABEL_34:
  if ( (a2 & 0x3000) != 0
    && *((void **)v9 + 5) != v12
    && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&Size) >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v9, (struct IUnknown *)Size, 0);
    (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
  }
LABEL_38:
  if ( (a3 & 0x1000) != 0 )
  {
    if ( (a3 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v9, 5LL);
    else
      CChangeNotify::_FlushAll(v9, 1);
  }
  if ( (a3 & 0x20000) != 0 )
  {
    v23 = (struct CIDLNode *)*((_QWORD *)v9 + 6);
    if ( v23 )
    {
      if ( (int)CIDLTree::MatchMany(v23, 8, 0LL, (CIDLMatchMany **)&v27) >= 0 )
      {
        v25 = (CIDLMatchMany *)v27;
        while ( !(unsigned int)CIDLMatchMany::Next(v25, &v28, v24) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 56LL))(v28, 4LL);
        if ( v25 )
          CIDLMatchMany::`scalar deleting destructor'(v25, v26);
      }
    }
  }
  return 0LL;
}
