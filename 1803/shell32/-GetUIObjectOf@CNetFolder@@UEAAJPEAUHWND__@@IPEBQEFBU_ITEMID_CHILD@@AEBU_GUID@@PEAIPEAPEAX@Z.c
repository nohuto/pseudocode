/*
 * XREFs of ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180320600
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x1800D7910 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CPrinterDropTarget_CreateInstance @ 0x1801756AC (CPrinterDropTarget_CreateInstance.c)
 *     CDefFolderMenu_Create2 @ 0x1801C2870 (CDefFolderMenu_Create2.c)
 *     CreateInfoTipFromItem2 @ 0x1801D1950 (CreateInfoTipFromItem2.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x18031E5F4 (--0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031EB70 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180321234 (-_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803217AC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180323078 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803230E4 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_MapItemToStockIcon@CNetFolder@@AEAA?AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z @ 0x18032345C (-_MapItemToStockIcon@CNetFolder@@AEAA-AW4SHSTOCKICONID@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CNetFolder::GetUIObjectOf(
        CNetFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        IContextMenu **ppcm)
{
  int Icon; // ebx
  const struct IDNETRESOURCE *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int IsPrintShare; // eax
  HRESULT (__stdcall *pfn)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM); // r10
  HRESULT v17; // eax
  __int64 v18; // rax
  CNetFolderDataObj *v19; // rax
  CNetFolderDataObj *v20; // rsi
  IShellFolder *v21; // rcx
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v23; // rax
  const struct IDNETRESOURCE *v24; // rcx
  unsigned int v25; // r8d
  __int64 v26; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  CNetFolder *v30; // rcx
  const struct _ITEMID_CHILD **v31; // r9
  enum SHSTOCKICONID v32; // esi
  IShellFolder *psf; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v36[264]; // [rsp+60h] [rbp-A0h] BYREF

  Icon = -2147024809;
  *ppcm = 0LL;
  if ( a3 && a4 )
    v11 = CNetFolder::_IsValidID(*a4);
  else
    v11 = 0LL;
  if ( !v11 )
    return (unsigned int)Icon;
  v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
    v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
  if ( !v12 )
    goto LABEL_59;
  v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v13 )
  {
LABEL_59:
    if ( (unsigned int)CNetFolder::_IsPrintShare(v11) )
      v32 = SIID_PRINTERNET;
    else
      v32 = CNetFolder::_MapItemToStockIcon(v30, *v31);
    Icon = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&psf);
    if ( Icon >= 0 )
    {
      Icon = ((__int64 (__fastcall *)(IShellFolder *, __int64))psf->lpVtbl->ParseDisplayName)(psf, 4LL);
      if ( Icon >= 0 )
      {
        Icon = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD))psf->lpVtbl->BindToObject)(
                 psf,
                 0LL,
                 (unsigned int)v32);
        if ( Icon >= 0 )
        {
          Icon = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64))psf->lpVtbl->CreateViewObject)(psf, 0LL, 3LL);
          if ( Icon >= 0 )
            Icon = ((__int64 (__fastcall *)(IShellFolder *, struct _GUID *, IContextMenu **))psf->lpVtbl->QueryInterface)(
                     psf,
                     riid,
                     ppcm);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&psf);
    return (unsigned int)Icon;
  }
  v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v14 )
  {
    Icon = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))this - 3))(
             *((_QWORD *)this - 3),
             &GUID_000214e6_0000_0000_c000_000000000046,
             &psf);
    if ( Icon >= 0 )
    {
      IsPrintShare = CNetFolder::_IsPrintShare(v11);
      pfn = (HRESULT (__stdcall *)(IShellFolder *, HWND, IDataObject *, UINT, WPARAM, LPARAM))CNetFolder::_PrinterDFMCallBack;
      if ( !IsPrintShare )
        pfn = CNetFolder::_ItemDFMCallBack;
      v17 = CDefFolderMenu_Create2(*((LPCITEMIDLIST *)this + 12), a2, a3, (LPCITEMIDLIST *)a4, psf, pfn, 0, 0LL, ppcm);
      goto LABEL_35;
    }
    return (unsigned int)Icon;
  }
  v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v18 )
  {
    v19 = (CNetFolderDataObj *)DirectUI::HAllocAndZero((DirectUI *)0x848);
    if ( v19 )
      v20 = CNetFolderDataObj::CNetFolderDataObj(
              v19,
              (CNetFolder *)((char *)this - 48),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 12),
              a3,
              a4);
    else
      v20 = 0LL;
    if ( v20 )
    {
      Icon = (**(__int64 (__fastcall ***)(CNetFolderDataObj *, struct _GUID *, IContextMenu **))v20)(v20, riid, ppcm);
      v21 = (IShellFolder *)v20;
      lpVtbl = *(struct IShellFolderVtbl **)v20;
LABEL_36:
      ((void (__fastcall *)(IShellFolder *))lpVtbl->Release)(v21);
      return (unsigned int)Icon;
    }
    return (unsigned int)-2147024882;
  }
  v23 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v23 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v23 )
  {
    v28 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
      v28 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
    if ( v28 )
    {
      v29 = *(_QWORD *)&IID_IQueryAssociations.Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&IID_IQueryAssociations.Data1 == *(_QWORD *)&riid->Data1 )
        v29 = *(_QWORD *)IID_IQueryAssociations.Data4 - *(_QWORD *)riid->Data4;
      if ( v29 )
        return (unsigned int)Icon;
      return (unsigned int)CNetFolder::_AssocCreate((CNetFolder *)((char *)this - 48), v11, riid, (void **)ppcm);
    }
    else
    {
      if ( (*((_BYTE *)v11 + 2) & 0xF) != 7 )
        return (unsigned int)Icon;
      return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (char *)0x2602, riid, (void **)ppcm);
    }
  }
  if ( (unsigned int)CNetFolder::_IsPrintShare(v11) )
  {
    CNetFolder::_CopyResName(v24, v36, v25);
    return (unsigned int)CPrinterDropTarget_CreateInstance(v26, v36, ppcm);
  }
  Icon = CNetFolder::BindToObject(
           (const struct _ITEMIDLIST_RELATIVE **)this,
           *a4,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psf);
  if ( Icon >= 0 )
  {
    v17 = ((__int64 (__fastcall *)(IShellFolder *, HWND, struct _GUID *, IContextMenu **))psf->lpVtbl->CreateViewObject)(
            psf,
            a2,
            riid,
            ppcm);
LABEL_35:
    v21 = psf;
    Icon = v17;
    lpVtbl = psf->lpVtbl;
    goto LABEL_36;
  }
  return (unsigned int)Icon;
}
