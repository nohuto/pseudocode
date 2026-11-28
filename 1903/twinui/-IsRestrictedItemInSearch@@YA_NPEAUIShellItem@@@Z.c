/*
 * XREFs of ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18034F0CC
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350F44 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18034699C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

char __fastcall IsRestrictedItemInSearch(IShellItem *itemToCheck)
{
  HRESULT ItemNamespaceCLSID; // eax
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  _GUID namespaceClsid; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&namespaceClsid.Data1 = 0LL;
  *(_QWORD *)namespaceClsid.Data4 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(itemToCheck, &namespaceClsid);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_DBFolder.Data1;
    if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_DBFolder.Data1 )
      v3 = *(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_DBFolder.Data4;
    if ( !v3 )
      return 1;
    v4 = *(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_DBFolderBoth.Data1;
    if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_DBFolderBoth.Data1 )
      v4 = *(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_DBFolderBoth.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&namespaceClsid.Data1 - *(_QWORD *)&CLSID_SearchFolder.Data1;
    if ( *(_QWORD *)&namespaceClsid.Data1 == *(_QWORD *)&CLSID_SearchFolder.Data1 )
      v5 = *(_QWORD *)namespaceClsid.Data4 - *(_QWORD *)CLSID_SearchFolder.Data4;
    if ( !v5 )
      return 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x79u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      ItemNamespaceCLSID);
  }
  return v2;
}
