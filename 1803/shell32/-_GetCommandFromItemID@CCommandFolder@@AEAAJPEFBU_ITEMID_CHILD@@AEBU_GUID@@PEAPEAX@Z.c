/*
 * XREFs of ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5D28
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C62B0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180337F90 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180338310 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180338AA4 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x180338F10 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180339070 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x1800A0290 (-GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z.c)
 *     ??1?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C5C58 (--1-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800C5FC4 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6B04 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180338E24 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

__int64 __fastcall CCommandFolder::_GetCommandFromItemID(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  struct _GUID v10; // xmm0
  struct IUnknown *v11; // rdx
  __int64 v12; // rax
  struct IExplorerCommand *v13; // rbx
  HRESULT (__stdcall *GetCanonicalName)(IExplorerCommand *, GUID *); // rax
  int CanonicalName; // eax
  int v16; // edi
  __int64 v17; // rax
  struct IExplorerCommand *v19; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v20; // [rsp+28h] [rbp-30h] BYREF
  struct _GUID v21; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a2);
  v8 = (IsValid + 14) & -(__int64)(IsValid != 0);
  v9 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
  {
    v10 = *(struct _GUID *)(((IsValid + 14) & -(__int64)(IsValid != 0)) + 4);
    v11 = (struct IUnknown *)*((_QWORD *)this + 4);
    v19 = 0LL;
    v21 = v10;
    if ( (int)CCommandFolder::GetCommandsFromSite(this, v11) < 0 )
    {
LABEL_22:
      v9 = CCommandFolder::_FindByGUID(this, &v21, &v19, 0LL);
      if ( (v9 & 0x80000000) != 0 )
        goto LABEL_14;
      v13 = v19;
LABEL_13:
      v9 = ((__int64 (__fastcall *)(struct IExplorerCommand *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface)(
             v13,
             a3,
             a4);
LABEL_14:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
      return v9;
    }
    v12 = *(unsigned int *)(v8 + 20);
    if ( (unsigned int)v12 >= *((_DWORD *)this + 20) )
    {
      v16 = -2147287038;
    }
    else
    {
      ATL::AtlComPtrAssign((struct IUnknown **)&v19, *(struct IUnknown **)(*((_QWORD *)this + 9) + 16 * v12));
      v13 = v19;
      if ( !v19 )
      {
        v16 = -2147467259;
        goto LABEL_21;
      }
      GetCanonicalName = v19->lpVtbl->GetCanonicalName;
      if ( (char *)GetCanonicalName == (char *)CUICommand::GetCanonicalName )
      {
        CanonicalName = CUICommand::GetCanonicalName((CUICommand *)v19, &v20);
      }
      else
      {
        CanonicalName = ((__int64 (__fastcall *)(struct IExplorerCommand *, struct _GUID *))GetCanonicalName)(v19, &v20);
        v13 = v19;
      }
      v16 = CanonicalName;
      if ( CanonicalName >= 0 )
      {
        v17 = *(_QWORD *)&v21.Data1 - *(_QWORD *)&v20.Data1;
        if ( *(_QWORD *)&v21.Data1 == *(_QWORD *)&v20.Data1 )
          v17 = *(_QWORD *)v21.Data4 - *(_QWORD *)v20.Data4;
        if ( v17 )
          v16 = -2147467259;
        if ( v16 >= 0 )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::~ComPtr<IObjectWithStorageProviderInfo>(&v19);
    }
    v13 = v19;
LABEL_21:
    if ( v16 >= 0 )
      goto LABEL_13;
    goto LABEL_22;
  }
  return v9;
}
