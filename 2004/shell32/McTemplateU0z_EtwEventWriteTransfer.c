/*
 * XREFs of McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354
 * Callers:
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180050C8C (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800516B0 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18005AD68 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800A35F0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?RunPendingGPOs@@YAXXZ @ 0x1800B9018 (-RunPendingGPOs@@YAXXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800BAD60 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EBB70 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EC010 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800ECB4C (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800ECE50 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 *     IsElevationRequired @ 0x1802198A0 (IsElevationRequired.c)
 *     ??$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@PEBGZZ @ 0x18028BF44 (--$LogAppDefaultMessage@V_lambda_3ceaab4452c4d57efa358368c2f4f41a_@@@@YAJAEBV_lambda_3ceaab4452c.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1802A3BA4 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180329BD8 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803FA770 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180403D80 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1804050B0 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180405194 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18041443C (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0z_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)(a3 + 2 * v3) );
    v4 = (unsigned int)(2 * v3 + 2);
  }
  else
  {
    v4 = 10LL;
  }
  return McGenEventWrite_EtwEventWriteTransfer(v4, a2);
}
