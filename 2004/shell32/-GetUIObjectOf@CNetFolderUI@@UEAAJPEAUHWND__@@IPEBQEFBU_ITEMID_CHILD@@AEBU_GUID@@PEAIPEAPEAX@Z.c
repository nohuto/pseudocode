/*
 * XREFs of ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180457F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E30F0 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     CPrinterDropTarget_CreateInstance @ 0x1801DA038 (CPrinterDropTarget_CreateInstance.c)
 *     CDefFolderMenu_Create2 @ 0x1802315E0 (CDefFolderMenu_Create2.c)
 *     CreateInfoTipFromItem2 @ 0x180245020 (CreateInfoTipFromItem2.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180456CD0 (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18045704C (--0CNetFolderDataObj@@QEAA@PEAVCNetFolderUI@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180457E08 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x180458604 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180458624 (-IsValidID@CNetFolderUI@@SAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18045877C (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1804588E8 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_MapItemToStockIcon@CNetFolderUI@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x180458BF4 (-_MapItemToStockIcon@CNetFolderUI@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CNetFolderUI::GetUIObjectOf(
        CNetFolderUI *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        IContextMenu **ppcm)
{
  ITEMIDLIST *v10; // rdx
  int Icon; // ebx
  const struct IDNETRESOURCE *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  ITEMIDLIST *v16; // rcx
  int IsPrintShare; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // rcx
  ITEMIDLIST *v19; // rcx
  __int64 v20; // rax
  CNetFolderDataObj *v21; // rsi
  ITEMIDLIST *v22; // rcx
  CNetFolderDataObj *v23; // rax
  __int64 v24; // rax
  const struct IDNETRESOURCE *v25; // rcx
  unsigned int v26; // r8d
  __int64 v27; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  CNetFolderUI *v32; // rcx
  const struct _ITEMID_CHILD **v33; // r9
  enum SHSTOCKICONID v34; // esi
  struct _ITEMIDLIST_ABSOLUTE *v36; // [rsp+58h] [rbp-A8h] BYREF
  char v37; // [rsp+60h] [rbp-A0h]
  HWND hwnd; // [rsp+68h] [rbp-98h]
  IShellFolder *psf; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v41[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  hwnd = a2;
  v10 = 0LL;
  *ppcm = 0LL;
  Icon = -2147024809;
  if ( a3 && a4 )
    v12 = CNetFolderUI::IsValidID(*a4);
  else
    v12 = 0LL;
  if ( !v12 )
    return (unsigned int)Icon;
  v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v13 )
    goto LABEL_76;
  v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v14 )
  {
LABEL_76:
    if ( (unsigned int)CNetFolderUI::IsPrintShare(v12) )
      v34 = SIID_PRINTERNET;
    else
      v34 = CNetFolderUI::_MapItemToStockIcon(v32, *v33);
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 24LL))(
               pidlFolder,
               4LL);
      if ( Icon >= 0 )
      {
        Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
                 pidlFolder,
                 0LL,
                 (unsigned int)v34);
        if ( Icon >= 0 )
        {
          Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, __int64))(*(_QWORD *)&pidlFolder->mkid.cb + 64LL))(
                   pidlFolder,
                   0LL,
                   3LL);
          if ( Icon >= 0 )
            Icon = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, struct _GUID *, IContextMenu **))&pidlFolder->mkid.cb)(
                     pidlFolder,
                     riid,
                     ppcm);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&pidlFolder);
    return (unsigned int)Icon;
  }
  v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v15 )
  {
    Icon = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
             this,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psf);
    if ( Icon < 0 )
      return (unsigned int)Icon;
    pidlFolder = 0LL;
    v36 = 0LL;
    v37 = 1;
    Icon = CNetFolderUI::GetIDList(this, &v36);
    if ( v37 )
    {
      v16 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = (LPCITEMIDLIST)v36;
      if ( v16 )
        CoTaskMemFree(v16);
    }
    if ( Icon >= 0 )
    {
      IsPrintShare = CNetFolderUI::IsPrintShare(v12);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolderUI::_PrinterDFMCallBack;
      if ( !IsPrintShare )
        pfn = CNetFolderUI::_ItemDFMCallBack;
      Icon = CDefFolderMenu_Create2(pidlFolder, hwnd, a3, (LPCITEMIDLIST *)a4, psf, pfn, 0, 0LL, ppcm);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CA,
        (__int64)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)Icon);
    }
    v19 = (ITEMIDLIST *)pidlFolder;
    pidlFolder = 0LL;
    goto LABEL_39;
  }
  v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v20 )
  {
    pidlFolder = v10;
    v36 = (struct _ITEMIDLIST_ABSOLUTE *)v10;
    v37 = 1;
    Icon = CNetFolderUI::GetIDList(this, &v36);
    v21 = 0LL;
    if ( v37 )
    {
      v22 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = (LPCITEMIDLIST)v36;
      if ( v22 )
        CoTaskMemFree(v22);
    }
    if ( Icon >= 0 )
    {
      v23 = (CNetFolderDataObj *)operator new(0x848uLL);
      hwnd = (HWND)v23;
      if ( v23 )
        v21 = CNetFolderDataObj::CNetFolderDataObj(v23, this, (const struct _ITEMIDLIST_ABSOLUTE *)pidlFolder, a3, a4);
      if ( v21 )
      {
        Icon = (**(__int64 (__fastcall ***)(CNetFolderDataObj *, struct _GUID *, IContextMenu **))v21)(v21, riid, ppcm);
        (*(void (__fastcall **)(CNetFolderDataObj *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      else
      {
        Icon = -2147024882;
      }
      v19 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D9,
        (__int64)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)Icon);
      v19 = (ITEMIDLIST *)pidlFolder;
      pidlFolder = 0LL;
    }
LABEL_39:
    if ( v19 )
      CoTaskMemFree(v19);
    return (unsigned int)Icon;
  }
  v24 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v24 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v24 )
  {
    if ( (unsigned int)CNetFolderUI::IsPrintShare(v12) )
    {
      CNetFolderUI::_CopyResName(v25, v41, v26);
      return (unsigned int)CPrinterDropTarget_CreateInstance(v27, v41, ppcm);
    }
    Icon = (*(__int64 (__fastcall **)(CNetFolderUI *, const struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, IShellFolder **))(*(_QWORD *)this + 40LL))(
             this,
             *a4,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psf);
    if ( Icon >= 0 )
    {
      Icon = ((__int64 (__fastcall *)(IShellFolder *, HWND, struct _GUID *, IContextMenu **))psf->lpVtbl->CreateViewObject)(
               psf,
               hwnd,
               riid,
               ppcm);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    return (unsigned int)Icon;
  }
  v29 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
    v29 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
  if ( !v29 )
  {
    if ( (*((_BYTE *)v12 + 2) & 0xF) != 7 )
      return (unsigned int)Icon;
    return (unsigned int)CreateInfoTipFromItem2(0LL, v10, 0LL, (char *)0x2602, riid, (void **)ppcm);
  }
  v30 = *(_QWORD *)&IID_IQueryAssociations.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&IID_IQueryAssociations.Data1 == *(_QWORD *)&riid->Data1 )
    v30 = *(_QWORD *)IID_IQueryAssociations.Data4 - *(_QWORD *)riid->Data4;
  if ( !v30 )
  {
    v41[0] = (unsigned __int16)v10;
    pidlFolder = v10;
    Icon = Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
             (__int64 *)&pidlFolder);
    if ( Icon >= 0 )
    {
      Icon = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, const struct _ITEMIDLIST_RELATIVE **, __int64, unsigned __int16 *))(*(_QWORD *)&pidlFolder->mkid.cb + 40LL))(
               pidlFolder,
               a3,
               a4,
               260LL,
               v41);
      if ( Icon >= 0 )
      {
        Icon = CNetFolderUI::_AssocCreate(this, v12, v41, riid, (void **)ppcm);
        goto LABEL_63;
      }
      v31 = 774LL;
    }
    else
    {
      v31 = 773LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)Icon);
LABEL_63:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pidlFolder);
  }
  return (unsigned int)Icon;
}
