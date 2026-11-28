/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3110
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F3020 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18039B250 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18039B620 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18039BDF0 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x18039C290 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x18039C408 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800D1F48 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800F3358 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F33F4 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x18039C19C (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  struct _GUID v11; // xmm0
  IUnknown *v12; // rdx
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rax
  int v16; // ebx
  struct IExplorerCommand *v18; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v8 = IsValid + 14;
  v9 = -IsValid;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( !v10 )
    return (unsigned int)-2147024809;
  v11 = *(struct _GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
  v12 = (IUnknown *)*((_QWORD *)this + 4);
  v18 = 0LL;
  v19 = v11;
  if ( (int)CCommandFolder::GetCommandsFromSite(this, v12) < 0
    || (v13 = *(unsigned int *)(v10 + 20), (unsigned int)v13 >= *((_DWORD *)this + 20))
    || (ATL::AtlComPtrAssign((struct IUnknown **)&v18, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16 * v13)), !v18) )
  {
LABEL_16:
    v16 = CCommandFolder::_FindByGUID(this, &v19, &v18, 0LL);
    if ( v16 < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v14 = ((__int64 (__fastcall *)(struct IExplorerCommand *, _QWORD *))v18->lpVtbl->GetCanonicalName)(v18, v20);
  if ( v14 < 0 )
    goto LABEL_15;
  v15 = *(_QWORD *)&v19.Data1 - v20[0];
  if ( *(_QWORD *)&v19.Data1 == v20[0] )
    v15 = *(_QWORD *)v19.Data4 - v20[1];
  if ( v15 )
    v14 = -2147467259;
  if ( v14 < 0 )
  {
LABEL_15:
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v18);
    goto LABEL_16;
  }
LABEL_11:
  v16 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
          v18,
          a3,
          a4);
LABEL_12:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
  return (unsigned int)v16;
}
