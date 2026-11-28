/*
 * XREFs of ?InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z @ 0x18044BF5C
 * Callers:
 *     ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z @ 0x18044BEC8 (-Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x18044C354 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x18044C3E4 (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 *     ?LoadScalingOverrides@@YAXXZ @ 0x18044C5DC (-LoadScalingOverrides@@YAXXZ.c)
 */

void __fastcall CImmersiveOrPrimaryMonitor::InitImpl(const _DPI_INFORMATION *dpiInfo, SCALINGINFO *pScalingInfo)
{
  DEVICE_SCALE_FACTOR BaselineDesktopScaleFactor; // eax
  DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // eax
  unsigned int scaleFactor; // ecx

  LoadScalingOverrides();
  BaselineDesktopScaleFactor = g_legacyCompatScalingOverride;
  if ( g_legacyCompatScalingOverride )
  {
    pScalingInfo->scaleFactor = g_legacyCompatScalingOverride;
  }
  else
  {
    pScalingInfo->scaleFactor = dpiInfo->DesktopScaleFactor;
    BaselineDesktopScaleFactor = dpiInfo->BaselineDesktopScaleFactor;
  }
  pScalingInfo->baselineScaleFactor = BaselineDesktopScaleFactor;
  if ( (unsigned int)QuirkIsEnabled(589832LL) )
  {
    pScalingInfo->scaleFactor = GetLegacyModernScaleFactor(dpiInfo->DesktopScaleFactor);
    LegacyModernScaleFactor = GetLegacyModernScaleFactor(dpiInfo->BaselineDesktopScaleFactor);
LABEL_8:
    pScalingInfo->baselineScaleFactor = LegacyModernScaleFactor;
    goto LABEL_17;
  }
  if ( (unsigned int)QuirkIsEnabled(589831LL) )
  {
    LegacyModernScaleFactor = GetLegacyPhoneScaleFactor(dpiInfo->CurrentResolution, dpiInfo->PhysicalDpi);
    pScalingInfo->scaleFactor = LegacyModernScaleFactor;
    goto LABEL_8;
  }
  if ( (unsigned int)QuirkIsEnabled(589834LL) )
  {
    scaleFactor = pScalingInfo->scaleFactor;
    switch ( pScalingInfo->scaleFactor )
    {
      case 0xAFu:
        scaleFactor = 150;
        break;
      case 0xE1u:
        scaleFactor = 200;
        break;
      case 0x15Eu:
        scaleFactor = 300;
        break;
    }
    pScalingInfo->scaleFactor = scaleFactor;
  }
LABEL_17:
  pScalingInfo->uPhysicalDpi = (dpiInfo->PhysicalDpi.cx + dpiInfo->PhysicalDpi.cy) / 2;
  pScalingInfo->horzRes = dpiInfo->CurrentResolution.cx;
  pScalingInfo->vertRes = dpiInfo->CurrentResolution.cy;
  pScalingInfo->horzSize = dpiInfo->PhysDimInMM.cx;
  pScalingInfo->vertSize = dpiInfo->PhysDimInMM.cy;
}
