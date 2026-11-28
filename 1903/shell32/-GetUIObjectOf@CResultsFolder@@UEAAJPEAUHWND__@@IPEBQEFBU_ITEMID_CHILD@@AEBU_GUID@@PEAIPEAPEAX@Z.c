/*
 * XREFs of ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18038F440
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForClasses @ 0x18003CB60 (AssocCreateForClasses.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x18003F8B0 (SHCreateDefaultContextMenu.c)
 *     SHGetUIObjectOfItem @ 0x180042594 (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHCreateFileDataObject @ 0x18026A650 (SHCreateFileDataObject.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180390340 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x180390874 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     WrapInfotip @ 0x1804F3620 (WrapInfotip.c)
 */

__int64 __fastcall CResultsFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  struct IContextMenu *v14; // rsi
  HWND v15; // r15
  struct IContextMenu v16; // rax
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  IContextMenuCB v20; // rax
  __int64 v21; // rax
  IContextMenuCB *v22; // rax
  IContextMenuCB *v23; // rsi
  __int64 v24; // rax
  void *ppv; // [rsp+40h] [rbp-91h] BYREF
  void *v27; // [rsp+48h] [rbp-89h] BYREF
  struct IDataObject *v28; // [rsp+50h] [rbp-81h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-71h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+B0h] [rbp-21h] BYREF

  ppv = a2;
  v11 = -2147024809;
  *a7 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(_BYTE *)(this + 64) & 2) == 0 )
      goto LABEL_47;
    v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( v12 )
    {
LABEL_47:
      v11 = CResultsFolder::QueryItemFolderInterface(
              (CResultsFolder *)(this + 32),
              *a4,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v27);
      if ( v11 >= 0 )
      {
        v11 = SHGetUIObjectOfItem((__int64)v27, (__int64)*a4, (__int64)a2, riid, (__int64)a7);
        if ( v11 >= 0 )
        {
          v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
            v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
          if ( !v13 )
          {
            v14 = (struct IContextMenu *)*a7;
            v15 = (HWND)ppv;
            pdcm.psf = (IShellFolder *)v27;
            rgClasses.pszClass = L"Results";
            *a7 = 0LL;
            pdcm.hwnd = v15;
            pdcm.pcmcb = 0LL;
            pdcm.pidlFolder = 0LL;
            pdcm.cidl = 1;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
            rgClasses.hkClass = 0LL;
            v11 = AssocCreateForClasses(
                    &rgClasses,
                    1u,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (void **)&pdcm.punkAssociationInfo);
            if ( v11 >= 0 )
            {
              v11 = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
              if ( v11 >= 0 )
              {
                v11 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IDataObject **))(*(_QWORD *)v27 + 80LL))(
                        v27,
                        v15,
                        1LL,
                        a4,
                        &GUID_0000010e_0000_0000_c000_000000000046,
                        0LL,
                        &v28);
                if ( v11 >= 0 )
                {
                  v11 = ResultsWrapIContextMenus(v28, v14, (struct IContextMenu *)ppv, riid, a7);
                  ((void (__fastcall *)(struct IDataObject *))v28->lpVtbl->Release)(v28);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
            }
            v16.lpVtbl = v14->lpVtbl;
            v17 = v14;
            goto LABEL_23;
          }
          v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
            v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
          if ( v18 )
          {
            v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
            if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
              v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
            if ( !v19 )
              WrapInfotip(this & -(__int64)(this != 32), *a4, &PKEY_ItemPathDisplayNarrow, *a7);
            goto LABEL_28;
          }
          if ( (**(int (__fastcall ***)(_QWORD, GUID *, void **))*a7)(
                 *a7,
                 &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
                 &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, GUID *, const wchar_t *))(*(_QWORD *)ppv + 80LL))(
              ppv,
              &CLSID_AssocProgidElement,
              L"Results");
            v17 = ppv;
            v16.lpVtbl = *(struct IContextMenuVtbl **)ppv;
LABEL_23:
            ((void (__fastcall *)(void *))v16.lpVtbl->Release)(v17);
          }
        }
LABEL_28:
        v20.lpVtbl = *(struct IContextMenuCBVtbl **)v27;
LABEL_29:
        ((void (*)(void))v20.lpVtbl->Release)();
      }
    }
  }
  else
  {
    if ( a3 <= 1 )
      return (unsigned int)v11;
    v21 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v21 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v21 )
    {
      v22 = (IContextMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x20);
      v23 = v22;
      if ( v22 )
      {
        v22[2].lpVtbl = 0LL;
        v22->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
        v22[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
        LODWORD(v22[3].lpVtbl) = 1;
      }
      else
      {
        v23 = 0LL;
      }
      if ( !v23 )
        return (unsigned int)-2147024882;
      pdcm.hwnd = (HWND)ppv;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.pcmcb = v23;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      v11 = SHCreateDefaultContextMenu(&pdcm, riid, a7);
      v20.lpVtbl = v23->lpVtbl;
      goto LABEL_29;
    }
    v24 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v24 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v24 )
      return (unsigned int)SHCreateFileDataObject(
                             *(struct _ITEMIDLIST_ABSOLUTE **)(this + 72),
                             a3,
                             a4,
                             0LL,
                             (CFSIDLData **)a7);
  }
  return (unsigned int)v11;
}
