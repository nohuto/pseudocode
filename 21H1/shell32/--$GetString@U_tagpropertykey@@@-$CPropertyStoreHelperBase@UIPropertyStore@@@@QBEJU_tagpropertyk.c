/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6
 * Callers:
 *     ?HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z @ 0x69A404B3 (-HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z.c)
 *     ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4 (-IsValidUserAndMachine@@YGJPBG0@Z.c)
 *     ?_MatchUserInPropertyStore@@YG_NAAVCPropertyStoreHelper@@PBG@Z @ 0x69B8F379 (-_MatchUserInPropertyStore@@YG_NAAVCPropertyStoreHelper@@PBG@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE010A (-_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsSt.c)
 *     ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB (-ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z.c)
 *     ?GetApplicationDisplayName@CApplicationTileInformation@@UAGJHPAPAG@Z @ 0x69BE4C20 (-GetApplicationDisplayName@CApplicationTileInformation@@UAGJHPAPAG@Z.c)
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z @ 0x69BE52C0 (-InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UAGJXZ @ 0x69BE5C80 (-VerifyInformation@CApplicationTileInformation@@UAGJXZ.c)
 *     ?_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z @ 0x69BE605B (-_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z.c)
 *     ?_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z @ 0x69BE61E5 (-_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D (-_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z @ 0x69BE64EB (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z.c)
 *     ?_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE6740 (-_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@P.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z @ 0x69BEF4CB (-_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 *     ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB (-HGIsConnectedUser@@YG_NPBG@Z.c)
 *     ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD (-GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x69A472BA (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        _DWORD *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int16 **a7)
{
  unsigned __int16 **v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v7 = a7;
  pvar.vt = 0;
  *a7 = 0;
  v12 = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, v7) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return FailIf;
}
