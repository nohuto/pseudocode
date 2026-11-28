/*
 * XREFs of CanIncludeInLibrary @ 0x1804D4888
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180001BC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804C75C0 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 * Callees:
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x180001828 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ItemIsSystemDrive @ 0x1801F3D40 (ItemIsSystemDrive.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x18022FAF8 (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x180232CD8 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x180233358 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CanIncludeInLibrary(struct IShellItem *a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)IsValidLibraryLocation(a1) )
    return 0;
  if ( (unsigned int)IsItemUnderLibrary(a1) )
    return 0;
  if ( ItemIsSystemDrive((__int64)a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)CanIndexLocation(a1, 0LL) && !(unsigned int)IsFastLocation((__int64)a1, 1u) )
    return 0;
  return v2;
}
