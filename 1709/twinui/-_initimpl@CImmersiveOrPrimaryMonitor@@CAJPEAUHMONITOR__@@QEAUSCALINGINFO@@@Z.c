/*
 * XREFs of ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1804A1568
 * Callers:
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804A1280 (-GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1804A1330 (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1804A1958 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x1804A19E0 (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 *     ?LoadScalingOverrides@@YAXXZ @ 0x1804A1BA4 (-LoadScalingOverrides@@YAXXZ.c)
 */

__int64 __fastcall CImmersiveOrPrimaryMonitor::_initimpl(HMONITOR__ *hmon, SCALINGINFO *const pScalingInfo)
{
  int Error; // edi
  DEVICE_SCALE_FACTOR BaselineDesktopScaleFactor; // ecx
  DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // eax
  unsigned int v6; // ecx
  DEVICE_SCALE_FACTOR LegacyPhoneScaleFactor; // eax
  unsigned int scaleFactor; // ecx
  _DPI_INFORMATION dpiInfo; // [rsp+20h] [rbp-19h] BYREF

  if ( (unsigned int)GetCurrentDpiInfo(hmon, &dpiInfo) )
  {
    Error = 0;
    goto LABEL_4;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
LABEL_4:
    LoadScalingOverrides();
    BaselineDesktopScaleFactor = g_legacyCompatScalingOverride;
    if ( g_legacyCompatScalingOverride )
    {
      pScalingInfo->scaleFactor = g_legacyCompatScalingOverride;
    }
    else
    {
      pScalingInfo->scaleFactor = dpiInfo.DesktopScaleFactor;
      BaselineDesktopScaleFactor = dpiInfo.BaselineDesktopScaleFactor;
    }
    pScalingInfo->baselineScaleFactor = BaselineDesktopScaleFactor;
    if ( (unsigned int)QuirkIsEnabled(589832LL) )
    {
      LegacyModernScaleFactor = GetLegacyModernScaleFactor(dpiInfo.DesktopScaleFactor);
      v6 = dpiInfo.BaselineDesktopScaleFactor;
      pScalingInfo->scaleFactor = LegacyModernScaleFactor;
      LegacyPhoneScaleFactor = GetLegacyModernScaleFactor(v6);
    }
    else
    {
      if ( !(unsigned int)QuirkIsEnabled(589831LL) )
      {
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
        goto LABEL_20;
      }
      LegacyPhoneScaleFactor = GetLegacyPhoneScaleFactor(dpiInfo.CurrentResolution, dpiInfo.PhysicalDpi);
      pScalingInfo->scaleFactor = LegacyPhoneScaleFactor;
    }
    pScalingInfo->baselineScaleFactor = LegacyPhoneScaleFactor;
LABEL_20:
    pScalingInfo->uPhysicalDpi = (dpiInfo.PhysicalDpi.cx + dpiInfo.PhysicalDpi.cy) / 2;
    pScalingInfo->horzRes = dpiInfo.CurrentResolution.cx;
    pScalingInfo->vertRes = dpiInfo.CurrentResolution.cy;
    *(tagSIZE *)&pScalingInfo->horzSize = dpiInfo.PhysDimInMM;
    GetStartTilesScaleFactor(&dpiInfo, (DEVICE_SCALE_FACTOR *)&pScalingInfo->startTilesScaleFactor);
  }
  return (unsigned int)Error;
}
