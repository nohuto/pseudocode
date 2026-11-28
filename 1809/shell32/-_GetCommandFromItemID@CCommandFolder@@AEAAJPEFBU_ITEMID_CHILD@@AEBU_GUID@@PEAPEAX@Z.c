/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FAD10
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FAC20 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18039D340 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18039D710 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18039DEF0 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x18039E390 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x18039E508 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800FAF68 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800FB004 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x18039E29C (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // rsi
  unsigned int v9; // ebx
  struct _GUID v10; // xmm0
  IUnknown *v11; // rdx
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rax
  struct IExplorerCommand *v16; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v17; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v8 = (IsValid + 14) & -(__int64)(IsValid != 0);
  v9 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
  {
    v10 = *(struct _GUID *)(((IsValid + 14) & -(__int64)(IsValid != 0)) + 4);
    v11 = (IUnknown *)*((_QWORD *)this + 4);
    v16 = 0LL;
    v17 = v10;
    if ( (int)CCommandFolder::GetCommandsFromSite(this, v11) >= 0 )
    {
      v12 = *(unsigned int *)(v8 + 20);
      if ( (unsigned int)v12 < *((_DWORD *)this + 20) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)&v16, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16 * v12));
        if ( v16 )
        {
          v13 = ((__int64 (__fastcall *)(struct IExplorerCommand *, _QWORD *))v16->lpVtbl->GetCanonicalName)(v16, v18);
          if ( v13 >= 0 )
          {
            v14 = *(_QWORD *)&v17.Data1 - v18[0];
            if ( *(_QWORD *)&v17.Data1 == v18[0] )
              v14 = *(_QWORD *)v17.Data4 - v18[1];
            if ( v14 )
              v13 = -2147467259;
            if ( v13 >= 0 )
            {
LABEL_11:
              v9 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                     v16,
                     a3,
                     a4);
LABEL_12:
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
              return v9;
            }
          }
          ATL::CComPtr<ITipAutoCompleteClient>::Release(&v16);
        }
      }
    }
    v9 = CCommandFolder::_FindByGUID(this, &v17, &v16, 0LL);
    if ( (v9 & 0x80000000) != 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  return v9;
}
