/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180075710
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180073F60 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180075848 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDe.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800758CC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOver.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800759FC (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AE644 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  bool v4; // dl
  int IconOverlayIdentifiers; // eax
  int v6; // ebx
  struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-60h]
  __int64 v9; // [rsp+30h] [rbp-50h]
  int v10[2]; // [rsp+38h] [rbp-48h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch]
  unsigned int v12[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v13; // [rsp+50h] [rbp-30h]
  const char *v14; // [rsp+58h] [rbp-28h]
  __int16 v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h] BYREF
  __int16 v17; // [rsp+6Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = a2;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsageToService(a1, a2);
  *(_QWORD *)v12 = retaddr;
  v14 = "Centennial:LoadDesktopIconOverlayHandlers";
  v13 = "shell\\shell32\\ovrlaymn.cpp";
  v15 = 490;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetCachedFeatureEnabledState();
  BYTE4(v9) = 3;
  LODWORD(v9) = 1;
  v16 = 1;
  v17 = WORD2(v9);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetFeaturePropertyCache'::`2'::data,
    11985136LL,
    &v16,
    1LL,
    3,
    1LL,
    v9,
    *(_QWORD *)v10);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v4);
  IconOverlayIdentifiers = CFSIconOverlayManager::LoadIconOverlayIdentifiers(a1, v2);
  v6 = IconOverlayIdentifiers;
  if ( IconOverlayIdentifiers >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EA,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)IconOverlayIdentifiers);
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (int)v10,
      (struct wil::ThreadErrorContext *)0xB6E0F0,
      (unsigned int)v12,
      v8);
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EA,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
