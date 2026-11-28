/*
 * XREFs of CanDoNewFolderInFolderIDList @ 0x1804EF1F0
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802625B4 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z @ 0x1800BA640 (-CanDoNewFolderInFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDoNewFolderInFolderIDList(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v1 = CanDoNewFolderInFolder((struct IShellItem *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
