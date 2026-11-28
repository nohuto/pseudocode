/*
 * XREFs of ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18003A2F4
 * Callers:
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180036ECC (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006F6A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EB400 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180389B70 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18047C1D8 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180037D70 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A208 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009BE5C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompareItems(struct IUnknown *a1, struct IUnknown *a2, enum COMPARE_ITEMS_RESULT *a3)
{
  int IDListFromObjectWorker; // ebx
  struct _ITEMIDLIST_RELATIVE *v7; // rcx
  __int16 *v8; // rdi
  __int16 v9; // r15
  const struct _ITEMIDLIST_RELATIVE *v10; // r12
  struct _ITEMIDLIST_RELATIVE *v11; // r13
  int v12; // r14d
  struct IShellFolder *v13; // rcx
  _WORD *v15; // rax
  struct IShellFolder *v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 1;
  v18 = 0LL;
  IDListFromObjectWorker = -2147467262;
  if ( a1 )
  {
    IDListFromObjectWorker = _GetIDListFromObjectWorker(a1, (LPITEMIDLIST *)&v18);
    if ( IDListFromObjectWorker < 0 )
    {
      IDListFromObjectWorker = _GetItemFromObjectWorker(a1, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v16);
      if ( IDListFromObjectWorker >= 0 )
      {
        IDListFromObjectWorker = ((__int64 (__fastcall *)(struct IShellFolder *, struct _ITEMIDLIST_RELATIVE **))v16->lpVtbl->BindToObject)(
                                   v16,
                                   &v18);
        ((void (__fastcall *)(struct IShellFolder *))v16->lpVtbl->Release)(v16);
      }
    }
  }
  if ( IDListFromObjectWorker >= 0 )
  {
    pv = 0LL;
    IDListFromObjectWorker = -2147467262;
    if ( a2 )
    {
      IDListFromObjectWorker = _GetIDListFromObjectWorker(a2, (LPITEMIDLIST *)&pv);
      if ( IDListFromObjectWorker < 0 )
      {
        IDListFromObjectWorker = _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v16);
        if ( IDListFromObjectWorker >= 0 )
        {
          IDListFromObjectWorker = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID *))v16->lpVtbl->BindToObject)(
                                     v16,
                                     &pv);
          ((void (__fastcall *)(struct IShellFolder *))v16->lpVtbl->Release)(v16);
        }
      }
    }
    if ( IDListFromObjectWorker >= 0 )
    {
      v7 = v18;
      v8 = (__int16 *)pv;
      while ( v7 )
      {
        if ( !*(_WORD *)v7 || !v8 || !*v8 )
        {
          if ( *(_WORD *)v7 )
            goto LABEL_19;
          break;
        }
        v7 = (struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7);
        v8 = (__int16 *)((char *)v8 + (unsigned __int16)*v8);
      }
      v9 = *v8;
      v16 = 0LL;
      *v8 = 0;
      v10 = (const struct _ITEMIDLIST_RELATIVE *)pv;
      v11 = v18;
      v12 = STORAGE_SHGetDesktopFolderWorker(&v16);
      if ( v12 >= 0 )
        v12 = SHCompareIDs(v16, 0x10000000LL, v11, v10, 0LL);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
      }
      if ( !v12 )
      {
        *v8 = v9;
        if ( v9 )
        {
          *(_DWORD *)a3 = 8;
          v15 = (__int16 *)((char *)v8 + (unsigned __int16)*v8);
          if ( !v15 || !*v15 )
            *(_DWORD *)a3 = 12;
        }
        else
        {
          *(_DWORD *)a3 = 2;
        }
      }
LABEL_19:
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v18);
  }
  return (unsigned int)IDListFromObjectWorker;
}
