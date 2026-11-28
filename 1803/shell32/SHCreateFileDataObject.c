/*
 * XREFs of SHCreateFileDataObject @ 0x18021D2C0
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B05C (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1801C1210 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1801E95B0 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802C9E70 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18032C9C0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18045F7C4 (-_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18021B358 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall SHCreateFileDataObject(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        CFSIDLData **a5)
{
  CFSIDLData *v9; // rax
  CFSIDLData *v10; // r10

  v9 = (CFSIDLData *)operator new((DirectUI *)0x840, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  if ( v9 )
    v10 = CFSIDLData::CFSIDLData(v9, a1, a2, a3, a4);
  *a5 = v10;
  return v10 == 0LL ? 0x8007000E : 0;
}
