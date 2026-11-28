/*
 * XREFs of ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18024C7F0
 * Callers:
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18024D838 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 *     ReportNavigationRestriction @ 0x18024F140 (ReportNavigationRestriction.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180094FD8 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall IsRestrictedItemInSearch(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&v7.Data1 = 0LL;
  *(_QWORD *)v7.Data4 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v7);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&CLSID_DBFolder.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&CLSID_DBFolder.Data1 )
      v3 = *(_QWORD *)v7.Data4 - *(_QWORD *)CLSID_DBFolder.Data4;
    if ( !v3 )
      return 1;
    v4 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&CLSID_DBFolderBoth.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&CLSID_DBFolderBoth.Data1 )
      v4 = *(_QWORD *)v7.Data4 - *(_QWORD *)CLSID_DBFolderBoth.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&CLSID_SearchFolder.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&CLSID_SearchFolder.Data1 )
      v5 = *(_QWORD *)v7.Data4 - *(_QWORD *)CLSID_SearchFolder.Data4;
    if ( !v5 )
      return 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  }
  return v2;
}
