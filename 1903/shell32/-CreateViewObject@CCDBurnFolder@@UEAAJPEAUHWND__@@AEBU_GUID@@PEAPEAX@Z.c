/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180327310
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18011EBB0 (-CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x18002AF10 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801AA6B4 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1801F6974 (GetTargetItemFromMergedFolderIDList.c)
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803272B8 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180327EB0 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x18032821C (-_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803282FC (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18032C960 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1804EBF30 (Create_ContextMenuOnContextMenuArray.c)
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  int ViewObject; // edi
  struct IShellFolderViewCB *v10; // rbx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  struct IShellFolderViewCBVtbl **p_lpVtbl; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  struct IShellFolderViewCB *v18; // [rsp+30h] [rbp-40h] BYREF
  void *v19; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v13 )
    {
      v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferDestination.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferDestination.Data1 )
        v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferDestination.Data4;
      if ( v16 )
        return (unsigned int)CMergedFolder::CreateViewObject(this, a2, a3, a4);
      if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(
                            *((_DWORD *)this + 52),
                            (__int64)a2,
                            (__int64)a3,
                            (unsigned int *)a4) )
        return (unsigned int)-2147024891;
      ViewObject = CMergedFolder::CreateViewObject(this, a2, a3, a4);
      if ( ViewObject < 0
        || (**(int (__fastcall ***)(_QWORD, GUID *, struct IShellFolderViewCB **))*a4)(
             *a4,
             &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v18) < 0 )
      {
        return (unsigned int)ViewObject;
      }
      ((void (__fastcall *)(struct IShellFolderViewCB *, __int64))v18->lpVtbl[5].MessageSFVCB)(v18, 3LL);
      p_lpVtbl = &v18->lpVtbl;
    }
    else
    {
      v14 = *((_DWORD *)this + 52);
      v19 = 0LL;
      if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v14, (__int64)a2, (__int64)a3, (unsigned int *)a4) )
      {
        ViewObject = GetTargetItemFromMergedFolderIDList(
                       *((const ITEMIDLIST **)this + 11),
                       &CLSID_StagingFolder,
                       v15,
                       (void **)&v18);
        if ( ViewObject < 0 )
          return (unsigned int)ViewObject;
        ViewObject = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, GUID *, void **))v18->lpVtbl[3].MessageSFVCB)(
                       v18,
                       0LL,
                       &BHID_SFViewObject,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       &v19);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v18->lpVtbl[2].MessageSFVCB)(v18);
      }
      else
      {
        ViewObject = CMergedFolder::CreateViewObject(this, a2, &GUID_000214e4_0000_0000_c000_000000000046, &v19);
      }
      if ( ViewObject < 0 )
        return (unsigned int)ViewObject;
      ViewObject = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, (struct IContextMenu **)&v18);
      if ( ViewObject >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = v18;
        pcsfv.pshf = (IShellFolder *)v19;
        ViewObject = Create_ContextMenuOnContextMenuArray((struct IContextMenu **)&pcsfv);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v18->lpVtbl[2].MessageSFVCB)(v18);
      }
      p_lpVtbl = (struct IShellFolderViewCBVtbl **)v19;
    }
    lpVtbl = *p_lpVtbl;
    goto LABEL_19;
  }
  ViewObject = CCDBurnFolder::_CheckDriveRestriction(this, a2);
  if ( ViewObject >= 0 )
  {
    ViewObject = CCDBurnFolder_CreateSFVCB(this, &v18);
    if ( ViewObject >= 0 )
    {
      memset_0(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
      v10 = v18;
      pcsfv.psfvcb = v18;
      ViewObject = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      lpVtbl = v10->lpVtbl;
      p_lpVtbl = &v10->lpVtbl;
LABEL_19:
      ((void (__fastcall *)(struct IShellFolderViewCBVtbl **))lpVtbl[2].MessageSFVCB)(p_lpVtbl);
    }
  }
  return (unsigned int)ViewObject;
}
