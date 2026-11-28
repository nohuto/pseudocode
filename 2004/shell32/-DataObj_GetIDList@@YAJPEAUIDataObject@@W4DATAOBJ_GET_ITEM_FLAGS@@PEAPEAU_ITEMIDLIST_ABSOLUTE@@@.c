/*
 * XREFs of ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009CAB4
 * Callers:
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1800071C0 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180009AFC (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x180016CB0 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180065C20 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180067FE4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetItemFromDataObject @ 0x18009CA40 (SHGetItemFromDataObject.c)
 *     ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180276420 (-Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802B7E80 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x180322530 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1803BAC50 (-Initialize@CClientExtractIcon@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180434A28 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804BEF40 (-Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804C015C (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180537FC0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053D3D0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180009908 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     ILCombine @ 0x1800674B0 (ILCombine.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x18009CC48 (-_InitClipboardFormats@@YAXXZ.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18009D7E0 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z @ 0x18022AC48 (-DataObj_GetDataOfType@@YAPEAXPEAUIDataObject@@IPEAUtagSTGMEDIUM@@@Z.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18022ACE0 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 */

__int64 __fastcall DataObj_GetIDList(struct IDataObject *a1, enum DATAOBJ_GET_ITEM_FLAGS a2, LPITEMIDLIST *a3)
{
  char v4; // r14
  signed int Error; // ebx
  _DWORD *v7; // rdi
  struct IDataObjectVtbl *lpVtbl; // rax
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  const CHAR *DataOfType; // rax
  const void *v12; // rcx
  int v13; // eax
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+54h] [rbp-ACh]
  int v20; // [rsp+58h] [rbp-A8h]
  STGMEDIUM hMem; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszName[2088]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v4 = a2;
  Error = -2147024809;
  if ( !a1 )
    return (unsigned int)Error;
  _InitClipboardFormats();
  _InitClipboardFormats();
  v19 = -1;
  v18 = 1;
  v16 = g_cfHIDA_Storage;
  v7 = 0LL;
  lpVtbl = a1->lpVtbl;
  v17 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v20 = 1;
  Error = ((__int64 (__fastcall *)(struct IDataObject *, unsigned __int16 *, STGMEDIUM *))lpVtbl->GetData)(
            a1,
            &v16,
            &hMem);
  if ( Error >= 0 )
  {
    v7 = GlobalLock(hMem.hBitmap);
    if ( !v7 )
    {
      ReleaseStgMedium(&hMem);
      Error = ResultFromKnownLastError();
    }
  }
  if ( Error >= 0 )
  {
    if ( (v4 & 8) != 0 && *v7 != 1 )
    {
      Error = -2147467259;
    }
    else
    {
      if ( *v7 )
        v9 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                              (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[1]),
                                              (LPCITEMIDLIST)((char *)v7 + (unsigned int)v7[2]));
      else
        v9 = 0LL;
      *a3 = (LPITEMIDLIST)v9;
      Error = v9 == 0LL ? 0x8007000E : 0;
    }
    if ( hMem.hBitmap && hMem.tymed == 1 )
      GlobalUnlock(hMem.hBitmap);
    ReleaseStgMedium(&hMem);
    goto LABEL_15;
  }
  if ( (v4 & 2) == 0 )
  {
    Error = DataObj_GetPath(a1, pszName, 0x824u);
    if ( Error < 0 )
    {
LABEL_26:
      if ( (v4 & 4) == 0 )
      {
        DataOfType = (const CHAR *)DataObj_GetDataOfType(a1, g_cfURL_Storage, &hMem);
        if ( DataOfType )
        {
          SHAnsiToUnicode(DataOfType, pszName, 2084);
          Error = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
          ReleaseStgMediumHGLOBAL(v12, &hMem);
        }
      }
LABEL_15:
      if ( Error < 0 )
        return (unsigned int)Error;
      goto LABEL_16;
    }
    Error = SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
    v4 |= 4u;
  }
  if ( Error < 0 )
    goto LABEL_26;
LABEL_16:
  if ( (v4 & 1) != 0 && (int)SHGetUIObjectFromFullPIDL(*a3) >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v15 + 32LL))(v15, &v14);
    if ( v13 >= 0 && v14 )
    {
      CoTaskMemFree(*a3);
      *a3 = (LPITEMIDLIST)v14;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)Error;
}
