/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z @ 0x180102C80
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180102B5C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801C0C8C (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800B8EE8 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetryDesktop::IsItemInSearch(FileExplorerTelemetryDesktop *this, struct IShellItem *a2)
{
  int ItemNamespaceCLSID; // eax
  char v3; // dl
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct _GUID v8; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v8.Data1 = 0LL;
  *(_QWORD *)v8.Data4 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v8);
  v3 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v4 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&CLSID_DBFolder.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&CLSID_DBFolder.Data1 )
      v4 = *(_QWORD *)v8.Data4 - *(_QWORD *)CLSID_DBFolder.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&CLSID_DBFolderBoth.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&CLSID_DBFolderBoth.Data1 )
      v5 = *(_QWORD *)v8.Data4 - *(_QWORD *)CLSID_DBFolderBoth.Data4;
    if ( !v5 )
      return 1;
    v6 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&CLSID_SearchFolder.Data1;
    if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&CLSID_SearchFolder.Data1 )
      v6 = *(_QWORD *)v8.Data4 - *(_QWORD *)CLSID_SearchFolder.Data4;
    if ( !v6 )
      return 1;
  }
  return v3;
}
