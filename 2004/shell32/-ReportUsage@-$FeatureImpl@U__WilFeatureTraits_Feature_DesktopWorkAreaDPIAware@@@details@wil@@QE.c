/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800755EC
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180038830 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x180038B20 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007E190 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x180075BC8 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1800761EC (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCac.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B2898 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // r10d
  _BYTE v8[8]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+58h] [rbp-30h] BYREF
  char v10; // [rsp+5Ch] [rbp-2Ch]
  __int64 v11; // [rsp+60h] [rbp-28h] BYREF

  v4 = a3;
  v5 = a2;
  if ( (*a1 & 2) == 0 )
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState(
                       a1,
                       v8);
  v9 = 7;
  v10 = 3;
  LODWORD(v11) = v4;
  if ( (_BYTE)v4 )
  {
    v6 = wil_details_MapReportingKind(v4, v5);
    if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(
                         a1 + 2,
                         8278123LL,
                         (v7 >> 8) & 1,
                         (v7 >> 9) & 1,
                         v6,
                         0,
                         1LL) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(
          0x7E506Bu,
          (const struct FEATURE_LOGGED_TRAITS *)&v9,
          0LL,
          v5,
          (const enum wil_ReportingKind *)&v11,
          0LL,
          0,
          1uLL);
    }
  }
}
