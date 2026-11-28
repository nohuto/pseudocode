/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2D28
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800D2B80 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2410 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D2E40 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDe.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800D31AC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOver.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  HDSA *v2; // rdi
  bool v4; // dl
  int IconOverlayIdentifiers; // eax
  int v6; // ebx
  struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-60h]
  struct DiagnosticsInfo *v9; // [rsp+20h] [rbp-60h]
  __int16 v10; // [rsp+34h] [rbp-4Ch]
  int v11[2]; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+44h] [rbp-3Ch]
  unsigned int v13[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v14; // [rsp+50h] [rbp-30h]
  const char *v15; // [rsp+58h] [rbp-28h]
  __int16 v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+68h] [rbp-18h] BYREF
  __int16 v18; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = a2;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsageToService(a1, a2);
  *(_QWORD *)v13 = retaddr;
  v15 = "Centennial:LoadDesktopIconOverlayHandlers";
  v14 = "shell\\shell32\\ovrlaymn.cpp";
  v16 = 452;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetCachedFeatureEnabledState();
  LOBYTE(v10) = 3;
  v17 = 1;
  v18 = v10;
  LODWORD(v8) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetFeaturePropertyCache'::`2'::data,
    0xB6E0F0u,
    (const struct FEATURE_LOGGED_TRAITS *)&v17,
    1u,
    (__int64)v8,
    1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v4);
  IconOverlayIdentifiers = CFSIconOverlayManager::LoadIconOverlayIdentifiers(a1, v2);
  v6 = IconOverlayIdentifiers;
  if ( IconOverlayIdentifiers < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C4,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)IconOverlayIdentifiers);
  else
    v6 = 0;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (int)v11,
      (struct wil::ThreadErrorContext *)0xB6E0F0,
      (unsigned int)v13,
      v9);
  if ( *(_QWORD *)v11 )
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1C4,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
