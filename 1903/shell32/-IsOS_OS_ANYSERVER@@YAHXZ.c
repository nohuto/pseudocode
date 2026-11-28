/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F7584
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18008D530 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800DD2F4 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800DDB10 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800F7440 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F7460 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800FF620 (-Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x18023148C (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x180232410 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18024A500 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18026F170 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x18031D470 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803838A0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x18038FEE0 (-OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804AC97C (IsPersonalizationFeatureAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
