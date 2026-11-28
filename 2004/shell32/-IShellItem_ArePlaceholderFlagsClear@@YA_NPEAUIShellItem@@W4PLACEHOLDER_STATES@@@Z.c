/*
 * XREFs of ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180210858
 * Callers:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000A040 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHGetPathFromIDListAlloc @ 0x18006CB30 (SHGetPathFromIDListAlloc.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802154E8 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180384FF8 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803B6024 (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180443060 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18005F958 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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
