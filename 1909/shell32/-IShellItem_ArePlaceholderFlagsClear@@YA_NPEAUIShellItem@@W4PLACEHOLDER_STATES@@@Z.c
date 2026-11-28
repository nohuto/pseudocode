/*
 * XREFs of ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801ED7FC
 * Callers:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180001B54 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHGetPathFromIDListAlloc @ 0x18009DC60 (SHGetPathFromIDListAlloc.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801F23B0 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180351CB4 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803823C0 (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x18041FBE0 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180430378 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x1800921EC (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_ArePlaceholderFlagsClear(struct IShellItem *a1, enum PLACEHOLDER_STATES a2)
{
  char v3; // bl
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)IShellItem_GetFilePlaceholderStatus(a1, &v5) >= 0 )
    return (a2 & v5) == 0;
  return v3;
}
