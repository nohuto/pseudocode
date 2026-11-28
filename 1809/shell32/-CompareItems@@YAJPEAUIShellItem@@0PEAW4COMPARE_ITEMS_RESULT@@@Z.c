/*
 * XREFs of ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x180042A1C
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180001DA0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800398D8 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800948D0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803F72F0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x1804F137C (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003FF50 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093758 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompareItems(struct IUnknown *a1, struct IUnknown *a2, enum COMPARE_ITEMS_RESULT *a3)
{
  int IDListFromObjectWorker; // ebx
  LPCITEMIDLIST v7; // rcx
  ITEMIDLIST *v8; // rdi
  USHORT cb; // r14
  _WORD *v11; // rax
  LPCITEMIDLIST pidl2; // [rsp+20h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+28h] [rbp-18h] BYREF
  void *v14; // [rsp+30h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 1;
  pidl1 = 0LL;
  IDListFromObjectWorker = -2147467262;
  if ( a1 )
  {
    IDListFromObjectWorker = _GetIDListFromObjectWorker(a1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    if ( IDListFromObjectWorker < 0 )
    {
      IDListFromObjectWorker = _GetItemFromObjectWorker(a1, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&pidl2);
      if ( IDListFromObjectWorker >= 0 )
      {
        IDListFromObjectWorker = (*(__int64 (__fastcall **)(LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)&pidl2->mkid.cb
                                                                                           + 40LL))(
                                   pidl2,
                                   &pidl1);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl2->mkid.cb + 16LL))(pidl2);
      }
    }
  }
  if ( IDListFromObjectWorker >= 0 )
  {
    pidl2 = 0LL;
    IDListFromObjectWorker = -2147467262;
    if ( a2 )
    {
      IDListFromObjectWorker = _GetIDListFromObjectWorker(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
      if ( IDListFromObjectWorker < 0 )
      {
        IDListFromObjectWorker = _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v14);
        if ( IDListFromObjectWorker >= 0 )
        {
          IDListFromObjectWorker = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST *))(*(_QWORD *)v14 + 40LL))(
                                     v14,
                                     &pidl2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    if ( IDListFromObjectWorker >= 0 )
    {
      v7 = pidl1;
      v8 = (ITEMIDLIST *)pidl2;
      while ( v7 )
      {
        if ( !v7->mkid.cb || !v8 || !v8->mkid.cb )
        {
          if ( v7->mkid.cb )
            goto LABEL_15;
          break;
        }
        v7 = (LPCITEMIDLIST)((char *)v7 + v7->mkid.cb);
        v8 = (ITEMIDLIST *)((char *)v8 + v8->mkid.cb);
      }
      cb = v8->mkid.cb;
      v8->mkid.cb = 0;
      if ( ILIsEqual(pidl1, pidl2) )
      {
        v8->mkid.cb = cb;
        if ( cb )
        {
          *(_DWORD *)a3 = 8;
          v11 = (USHORT *)((char *)&v8->mkid.cb + v8->mkid.cb);
          if ( !v11 || !*v11 )
            *(_DWORD *)a3 = 12;
        }
        else
        {
          *(_DWORD *)a3 = 2;
        }
      }
LABEL_15:
      CoTaskMemFree((LPVOID)pidl2);
    }
    CoTaskMemFree((LPVOID)pidl1);
  }
  return (unsigned int)IDListFromObjectWorker;
}
