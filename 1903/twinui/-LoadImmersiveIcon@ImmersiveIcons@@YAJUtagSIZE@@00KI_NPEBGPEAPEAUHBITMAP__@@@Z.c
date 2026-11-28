/*
 * XREFs of ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18041A37C
 * Callers:
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x180300848 (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x180308AC8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z.c)
 *     ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180363E60 (-RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180417CE8 (--0-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ @ 0x180417DD0 (--1LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18041AC78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading@@@wil@@.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z @ 0x18041ADFC (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18041AF88 (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@@Z @ 0x18041B3B4 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 */

__int64 __fastcall ImmersiveIcons::LoadImmersiveIcon(
        tagSIZE sizeBitmap,
        tagSIZE sizeBackground,
        tagSIZE sizeIcon,
        unsigned int unplatedBackgroundColor,
        unsigned int dpi,
        bool premultiply,
        wchar_t *appId,
        HBITMAP__ **hbmp)
{
  const char *v12; // rdx
  bool v13; // r8
  ImmersiveIcons::IconData2 *v14; // r9
  HRESULT v15; // eax
  HRESULT v16; // edx
  unsigned int v17; // ebx
  ImmersiveIcons::LoadIconParams params; // [rsp+20h] [rbp-E0h] BYREF
  ImmersiveIconsLoggingTelemetry::LoadIconW loadIcon; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::Feature<__WilFeatureTraits_Feature_AppsFolderTaskbarIconLoading>::ReportUsageToService(
    sizeBitmap.cx,
    (wil::ReportingKind)sizeBackground.cx,
    *(_QWORD *)&sizeIcon);
  wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &loadIcon,
    v12,
    v13);
  loadIcon.__vftable = (ImmersiveIconsLoggingTelemetry::LoadIconW_vtbl *)ImmersiveIconsLoggingTelemetry::LoadIconW::`vftable';
  ImmersiveIconsLoggingTelemetry::LoadIconW::StartActivity(&loadIcon, appId);
  params.minimumContrastRatio = DOUBLE_4_5;
  params.desiredContrast = Unknown;
  params.desiredPlating = Unknown;
  params.desiredTheme = Unknown;
  params.dpi = dpi;
  params.premultiply = premultiply;
  params.bitmapSize = sizeBitmap;
  params.plateSize = sizeBackground;
  params.iconSize = sizeIcon;
  params.unplatedBackgroundColor = unplatedBackgroundColor;
  v15 = ImmersiveIcons::_LoadImmersiveIcon(appId, &params, hbmp, v14);
  v17 = v15;
  if ( v15 >= 0 )
  {
    wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&loadIcon, v16);
    v17 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x24Au,
      "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      v15);
  }
  ImmersiveIconsLoggingTelemetry::LoadIconW::~LoadIconW(&loadIcon);
  return v17;
}
