/*
 * XREFs of ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804343D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     SHCreateShellFolderView @ 0x1800BDFC0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x18020D1E8 (CDefFolderMenu_Create2Ex.c)
 *     CreateDisplayNameRemapTransferSource @ 0x180267610 (CreateDisplayNameRemapTransferSource.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180434C88 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CNetFolderViewCB_CreateInstance @ 0x1804817B4 (CNetFolderViewCB_CreateInstance.c)
 */

__int64 __fastcall CNetFolderUI::CreateViewObject(CNetFolderUI *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  unsigned int v9; // r14d
  HRESULT v10; // ebx
  int IDList; // ebx
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  HRESULT DisplayNameRemapTransferSource; // eax
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  void *ppv; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a4 = 0LL;
  v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  v9 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v7 )
  {
    v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
      v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
    if ( !v17 )
    {
      pv = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &pv;
      pcsfv.pshf = 0LL;
      LOBYTE(pcsfv.psvOuter) = 1;
      IDList = CNetFolderUI::GetIDList(this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
      if ( LOBYTE(pcsfv.psvOuter) )
      {
        v18 = **(void ***)&pcsfv.cbSize;
        **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
        if ( v18 )
          CoTaskMemFree(v18);
      }
      if ( IDList < 0 )
      {
        v13 = 320LL;
        goto LABEL_10;
      }
      v10 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v10 < 0 )
        goto LABEL_25;
      DisplayNameRemapTransferSource = CreateDisplayNameRemapTransferSource((struct IShellItem *)ppv, a2, a3, a4);
LABEL_24:
      v10 = DisplayNameRemapTransferSource;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_25:
      v19 = pv;
      pv = 0LL;
      if ( v19 )
        CoTaskMemFree(v19);
      goto LABEL_41;
    }
    v20 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
      v20 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
    if ( !v20 )
      goto LABEL_40;
    v21 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
      v21 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
    if ( v21 )
    {
      v22 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
        v22 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
      if ( v22 )
        return v9;
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      CNetFolderViewCB_CreateInstance(this);
      v10 = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
              this,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pcsfv.pshf);
      if ( v10 >= 0 )
      {
        v10 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      }
      if ( pcsfv.psfvcb )
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    }
    else
    {
LABEL_40:
      v10 = (**(__int64 (__fastcall ***)(CNetFolderUI *, const struct _GUID *, void **))this)(this, a3, a4);
    }
LABEL_41:
    if ( v10 == -2147467263 )
      return (unsigned int)-2147467262;
    return (unsigned int)v10;
  }
  v10 = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, void **))this)(
          this,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &ppv);
  if ( v10 < 0 )
    goto LABEL_41;
  pv = 0LL;
  *(_QWORD *)&pcsfv.cbSize = &pv;
  pcsfv.pshf = 0LL;
  LOBYTE(pcsfv.psvOuter) = 1;
  IDList = CNetFolderUI::GetIDList(this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
  if ( LOBYTE(pcsfv.psvOuter) )
  {
    v12 = **(void ***)&pcsfv.cbSize;
    **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  if ( IDList >= 0 )
  {
    DisplayNameRemapTransferSource = CDefFolderMenu_Create2Ex(
                                       (const ITEMIDLIST *)pv,
                                       a2,
                                       0,
                                       0LL,
                                       (IShellFolder *)ppv,
                                       (IContextMenuCB *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                                       0,
                                       0LL,
                                       a4);
    goto LABEL_24;
  }
  v13 = 301LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\netfldr_ui.cpp",
    (const char *)(unsigned int)IDList);
  v14 = pv;
  pv = 0LL;
  if ( v14 )
    CoTaskMemFree(v14);
  return (unsigned int)IDList;
}
