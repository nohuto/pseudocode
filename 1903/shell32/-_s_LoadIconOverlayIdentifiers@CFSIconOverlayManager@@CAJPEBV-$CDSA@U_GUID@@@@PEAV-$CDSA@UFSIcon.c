/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800C1950
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800C0170 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18002FF78 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800C1A88 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDe.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800C1B0C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOver.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, HDSA *a2)
{
  HDSA *v2; // rdi
  int IconOverlayIdentifiers; // eax
  int v5; // ebx
  struct DiagnosticsInfo *v7; // [rsp+20h] [rbp-60h]
  __int16 v8; // [rsp+34h] [rbp-4Ch]
  int v9[2]; // [rsp+38h] [rbp-48h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch]
  unsigned int v11[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v12; // [rsp+50h] [rbp-30h]
  const char *v13; // [rsp+58h] [rbp-28h]
  __int16 v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+68h] [rbp-18h] BYREF
  __int16 v16; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = a2;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsageToService(a1, a2);
  *(_QWORD *)v11 = retaddr;
  v13 = "Centennial:LoadDesktopIconOverlayHandlers";
  v12 = "shell\\shell32\\ovrlaymn.cpp";
  v14 = 490;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetCachedFeatureEnabledState();
  LOBYTE(v8) = 3;
  v15 = 1;
  v16 = v8;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetFeaturePropertyCache'::`2'::data,
    0xB6E0F0u,
    (const struct FEATURE_LOGGED_TRAITS *)&v15,
    1u,
    3u,
    1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  IconOverlayIdentifiers = CFSIconOverlayManager::LoadIconOverlayIdentifiers(a1, v2);
  v5 = IconOverlayIdentifiers;
  if ( IconOverlayIdentifiers >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EA,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)IconOverlayIdentifiers);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v9,
      (struct wil::ThreadErrorContext *)0xB6E0F0,
      (unsigned int)v11,
      v7);
  if ( *(_QWORD *)v9 )
    *(_DWORD *)(*(_QWORD *)v9 + 16LL) = v10;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EA,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
