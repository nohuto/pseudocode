/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383730
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x180383818 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801A73A8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180379A4C (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180379BB8 (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383918 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383AE0 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        HKEY__ **enumOrNavigateKey,
        bool *shouldAllow)
{
  HRESULT ShouldAllowAccessToStorageLocation; // ebx
  unsigned int v10; // edx
  NamespaceRestrictionHelper *v11; // rcx
  _GUID kfid; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *shouldAllow = 0;
  if ( !(unsigned int)IShellItem_IsFolder(folderToCheck) )
  {
    *shouldAllow = 1;
    return 0LL;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, folderToCheck, &kfid) < 0 )
  {
    if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem(this, folderToCheck, &kfid) < 0 )
    {
      ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
                                             v11,
                                             folderToCheck,
                                             enumOrNavigateKey,
                                             shouldAllow);
      if ( ShouldAllowAccessToStorageLocation >= 0 )
        return 0LL;
      v10 = 410;
    }
    else
    {
      ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                             this,
                                             &kfid,
                                             enumOrNavigateKey,
                                             shouldAllow);
      if ( ShouldAllowAccessToStorageLocation >= 0 )
        return 0LL;
      v10 = 405;
    }
  }
  else
  {
    ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                           this,
                                           &kfid,
                                           enumOrNavigateKey,
                                           shouldAllow);
    if ( ShouldAllowAccessToStorageLocation >= 0 )
      return 0LL;
    v10 = 399;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    ShouldAllowAccessToStorageLocation);
  return (unsigned int)ShouldAllowAccessToStorageLocation;
}
