/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180002FDC
 * Callers:
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x180003070 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ.c)
 *     ?GetViewMode@CBitBucketViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x1802E9750 (-GetViewMode@CBitBucketViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802E9C90 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B8B4C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803BA2FC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804228E0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180423F20 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x18042665C (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BEF30 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetCachedFeatureEnabledState();
  LODWORD(v4) = 9;
  v5 = 9;
  BYTE4(v4) = 3;
  v6 = WORD2(v4);
  return ((__int64 (__fastcall *)(void *, __int64, int *, __int64, _DWORD, __int64, __int64))wil::details::ReportUsageToService)(
           &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
           6165239LL,
           &v5,
           1LL,
           a2,
           1LL,
           v4);
}
