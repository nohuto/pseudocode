/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B0C74
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x18003BA40 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800AE44C (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800B0CD0 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800B0CE8 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800B0F1C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800DA8E0 (-Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1801E29F8 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x1801E36F0 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x1801FBD60 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180221608 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1802B99B0 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18031B2F0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x18032D384 (-OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x18043745C (IsPersonalizationFeatureAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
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
