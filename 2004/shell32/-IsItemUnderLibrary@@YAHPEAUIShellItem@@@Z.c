/*
 * XREFs of ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18002BD54
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180008D80 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CanIncludeInLibrary @ 0x18002BACC (CanIncludeInLibrary.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1800EDA94 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x1801FC5DC (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180260CA0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18002BD9C (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsItemUnderLibrary(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  struct IShellItem *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( GetLibraryAncestor(a1, 1, &v3) >= 0 )
  {
    v1 = 1;
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}
