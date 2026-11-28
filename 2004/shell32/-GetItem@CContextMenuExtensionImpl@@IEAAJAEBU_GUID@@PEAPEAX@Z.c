/*
 * XREFs of ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F0090
 * Callers:
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804F0110 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804F2EA0 (-Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F9CD0 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804FA020 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::GetItem(
        CContextMenuExtensionImpl *this,
        const struct _GUID *a2,
        void **a3)
{
  void **v3; // rbx
  __int64 (__fastcall ***v6)(void *, const struct _GUID *, void **); // rcx
  const ITEMIDLIST *v8; // rcx

  *a3 = 0LL;
  v3 = (void **)((char *)this + 40);
  v6 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*((_QWORD *)this + 5);
  if ( v6 )
    return (**v6)(v6, a2, a3);
  v8 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  if ( v8
    && (SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3),
        (v6 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3) != 0LL) )
  {
    return (**v6)(v6, a2, a3);
  }
  else
  {
    return 2147500037LL;
  }
}
