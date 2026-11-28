/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800DC0F8
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800ACCC0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800D9558 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800DC160 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x1800E9710 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800E9C60 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1801092C0 (-Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x18022C58C (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x18022D510 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x180243F40 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180268300 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x1803171C0 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18037E0E0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x1803918A0 (-OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804AA5B8 (IsPersonalizationFeatureAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
