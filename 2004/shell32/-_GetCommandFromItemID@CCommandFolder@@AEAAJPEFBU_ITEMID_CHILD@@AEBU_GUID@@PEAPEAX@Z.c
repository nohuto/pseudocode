/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180100690
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801005A0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803CF770 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803CFB60 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D03EC (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x1803D08D4 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1803D0A64 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x180100888 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801009F4 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B0F10 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803D07E0 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        IUnknown **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // eax
  int v12; // ebx
  __int64 v13; // rax
  int v14; // ebx
  struct IExplorerCommand *v16; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v17; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v8 = IsValid + 14;
  v9 = -IsValid;
  v10 = v8 & -(__int64)(v9 != 0);
  if ( !v10 )
    return (unsigned int)-2147024809;
  v17 = *(struct _GUID *)((v8 & -(__int64)(v9 != 0)) + 4);
  v16 = 0LL;
  if ( (int)CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]) < 0
    || (v11 = *(_DWORD *)(v10 + 20), v11 >= *((_DWORD *)this + 20))
    || (ATL::AtlComPtrAssign((struct IUnknown **)&v16, (struct IUnknown *)this[9][2 * v11].lpVtbl), !v16) )
  {
LABEL_16:
    v14 = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v17, &v16, 0LL);
    if ( v14 < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v12 = ((__int64 (__fastcall *)(struct IExplorerCommand *, _QWORD *))v16->lpVtbl->GetCanonicalName)(v16, v18);
  if ( v12 < 0 )
    goto LABEL_15;
  v13 = *(_QWORD *)&v17.Data1 - v18[0];
  if ( *(_QWORD *)&v17.Data1 == v18[0] )
    v13 = *(_QWORD *)v17.Data4 - v18[1];
  if ( v13 )
    v12 = -2147467259;
  if ( v12 < 0 )
  {
LABEL_15:
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v16);
    goto LABEL_16;
  }
LABEL_11:
  v14 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
          v16,
          a3,
          a4);
LABEL_12:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  return (unsigned int)v14;
}
