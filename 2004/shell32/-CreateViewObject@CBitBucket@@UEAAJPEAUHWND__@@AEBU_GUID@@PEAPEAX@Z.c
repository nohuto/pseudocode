/*
 * XREFs of ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18008EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     SHCreateShellFolderView @ 0x1800BF3A0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2 @ 0x1802315E0 (CDefFolderMenu_Create2.c)
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18031F498 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ @ 0x180321100 (-Release@CBitBucketDropTarget@@UEAAKXZ.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18044AA54 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804599EC (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT Instance; // edi
  char *v14; // rbx
  struct IShellFolderViewCB *v15; // rbx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  void *v17; // rcx
  CIDLDropTarget *v18; // rax
  CIDLDropTarget *v19; // rbx
  struct IShellFolderViewCB *v20; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-1h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  IContextMenu *ppcm; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v8 )
  {
    v14 = (char *)(this - 8);
    Instance = Create_CBitBucketViewCB(
                 (struct CBitBucket *)(this - 8),
                 *(struct IRecycleBinManager **)(this + 136),
                 &v20);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.psvOuter = 0LL;
    pcsfv.cbSize = 32;
    pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v14 != 0LL));
    v15 = v20;
    pcsfv.psfvcb = v20;
    Instance = SHCreateShellFolderView(&pcsfv, a4);
    lpVtbl = v15->lpVtbl;
    v17 = v15;
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( v11 )
        return (unsigned int)-2147467262;
      Instance = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(this + 80), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( Instance < 0 )
        return (unsigned int)Instance;
      Instance = CFSTransfer::s_CreateInstance((struct IShellItem *)ppv, a2, 0LL, a3, (void **)a4);
      v17 = ppv;
      lpVtbl = *(struct IShellFolderViewCBVtbl **)ppv;
LABEL_31:
      ((void (__fastcall *)(void *))lpVtbl[2].MessageSFVCB)(v17);
      return (unsigned int)Instance;
    }
    Instance = SHRegGetCLSIDKey(&CLSID_RecycleBin, 0LL, 0LL, 0LL, 9, &hKey);
    if ( Instance >= 0 )
    {
      ppcm = 0LL;
      Instance = CDefFolderMenu_Create2(
                   0LL,
                   a2,
                   0,
                   0LL,
                   (IShellFolder *)(this & -(__int64)(this != 8)),
                   CBitBucket::_BackgroundMenuCallBack,
                   1u,
                   &hKey,
                   &ppcm);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IContextMenu *, struct _GUID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                     ppcm,
                     a3,
                     a4);
      RegCloseKey(hKey);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppcm);
    }
  }
  else
  {
    v18 = (CIDLDropTarget *)operator new(0x68uLL);
    v19 = v18;
    v20 = (struct IShellFolderViewCB *)v18;
    if ( v18 )
    {
      *((_QWORD *)v18 + 1) = &CObjectWithSite::`vftable';
      *((_QWORD *)v18 + 2) = 0LL;
      *((_DWORD *)v18 + 6) = 1;
      *((_QWORD *)v18 + 4) = a2;
      *((_QWORD *)v18 + 5) = 0LL;
      *(_QWORD *)v18 = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
      *((_QWORD *)v18 + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v18 + 10) = &CBitBucketDropTarget::`vftable';
      *((_DWORD *)v18 + 22) = 1;
      *((_QWORD *)v18 + 12) = this - 8;
      _InterlockedIncrement((volatile signed __int32 *)(this - 8 + 80));
    }
    else
    {
      v19 = 0LL;
    }
    if ( v19 )
    {
      Instance = CIDLDropTarget::_Init(v19, *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 80));
      if ( Instance >= 0 )
        Instance = QISearch(v19, &stru_1805AD6B0, a3, (void **)a4);
      CBitBucketDropTarget::Release(v19);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Instance;
}
