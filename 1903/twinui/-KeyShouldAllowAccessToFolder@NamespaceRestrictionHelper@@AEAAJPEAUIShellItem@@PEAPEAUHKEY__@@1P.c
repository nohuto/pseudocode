/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F214
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180351774 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18015BF24 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180346A94 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180346C1C (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F364 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1P.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350F44 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        HKEY__ **allowKey,
        HKEY__ **blockKey,
        bool *shouldAllow)
{
  bool v6; // bl
  NamespaceRestrictionHelper *v10; // rcx
  bool v11; // di
  HRESULT v12; // eax
  NamespaceRestrictionHelper *v13; // rcx
  unsigned int v14; // esi
  HRESULT ShouldAllowAccessToKnownFolder; // edi
  unsigned int v17; // edx
  bool onBlockList; // [rsp+30h] [rbp-58h] BYREF
  bool onAllowList; // [rsp+31h] [rbp-57h] BYREF
  _GUID kfid; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  *shouldAllow = 0;
  if ( !(unsigned int)IShellItem_IsFolder(folderToCheck) )
  {
LABEL_12:
    v6 = 1;
LABEL_13:
    *shouldAllow = v6;
    return 0LL;
  }
  if ( (int)NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, folderToCheck, &kfid) >= 0
    || (int)NamespaceRestrictionHelper::GetKnownFolderIdFromItem(this, folderToCheck, &kfid) >= 0 )
  {
    ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                       this,
                                       &kfid,
                                       allowKey,
                                       blockKey,
                                       shouldAllow);
    if ( ShouldAllowAccessToKnownFolder < 0 )
    {
      v17 = 708;
      goto LABEL_17;
    }
    return 0LL;
  }
  onAllowList = 0;
  onBlockList = 0;
  v11 = 0;
  v12 = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(v10, folderToCheck, allowKey, &onAllowList);
  v14 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2CCu,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v12);
    return v14;
  }
  if ( !*blockKey )
  {
LABEL_10:
    if ( !onAllowList || v11 )
      goto LABEL_13;
    goto LABEL_12;
  }
  ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
                                     v13,
                                     folderToCheck,
                                     blockKey,
                                     &onBlockList);
  if ( ShouldAllowAccessToKnownFolder >= 0 )
  {
    v11 = onBlockList;
    goto LABEL_10;
  }
  v17 = 719;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    ShouldAllowAccessToKnownFolder);
  return (unsigned int)ShouldAllowAccessToKnownFolder;
}
