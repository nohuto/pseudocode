/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18032BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x18009F8D0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_CreateEx @ 0x1801C29B8 (CDefFolderMenu_CreateEx.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032B37C (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  HRESULT v9; // ebx
  CResultsFolderViewCB *v10; // rax
  IContextMenuCB *v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  IContextMenuCB *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rax
  int v20; // [rsp+30h] [rbp-39h]
  int v21; // [rsp+38h] [rbp-31h]
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  IShellView *ppsv; // [rsp+70h] [rbp+7h] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v9 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v14 )
    {
      v15 = (IContextMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x20);
      v11 = v15;
      if ( v15 )
      {
        v15[2].lpVtbl = 0LL;
        v15->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
        v15[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
        LODWORD(v15[3].lpVtbl) = 1;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v9 = CDefFolderMenu_CreateEx(
               v16,
               a2,
               this & -(__int64)(this != 32),
               v17,
               (IShellFolder *)(this & -(__int64)(this != 32)),
               v11,
               v20,
               v21,
               a4);
LABEL_15:
        ((void (__fastcall *)(IContextMenuCB *))v11->lpVtbl->Release)(v11);
        return (unsigned int)v9;
      }
      return (unsigned int)-2147024882;
    }
    v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
      v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
    if ( !v18 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(this - 8))(
                             *(_QWORD *)(this - 8),
                             a3,
                             a4);
  }
  else
  {
    v9 = -2147467259;
    if ( !*(_QWORD *)(this + 136) )
    {
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      v10 = (CResultsFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
      if ( v10 )
      {
        v11 = (IContextMenuCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                  v10,
                                  (struct CResultsFolder *)(this - 32),
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
        pcsfv.psfvcb = (IShellFolderViewCB *)v11;
      }
      else
      {
        v11 = 0LL;
        pcsfv.psfvcb = 0LL;
      }
      if ( v11 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 32));
        v9 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v9 >= 0 )
        {
          v9 = ((__int64 (__fastcall *)(IShellView *, GUID *, __int64 *))ppsv->lpVtbl->QueryInterface)(
                 ppsv,
                 &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 &v24);
          if ( v9 >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                    ppsv,
                    a3,
                    a4);
            v13 = v24;
            v9 = v12;
            if ( v12 >= 0 )
              *(_QWORD *)(this + 136) = v24;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
        }
        goto LABEL_15;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
