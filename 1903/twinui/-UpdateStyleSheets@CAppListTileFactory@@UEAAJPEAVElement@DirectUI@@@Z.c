/*
 * XREFs of ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802AC670
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z @ 0x1800D2D20 (-UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z @ 0x1800D2D30 (-UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A76C4 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

HRESULT __fastcall CAppListTileFactory::UpdateStyleSheets(CAppListTileFactory *this, DirectUI::Element *peRoot)
{
  float overrideScaleFactor; // xmm0_4
  DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax

  overrideScaleFactor = this->_overrideScaleFactor;
  if ( overrideScaleFactor == 0.0 )
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(
                                         (CLauncherSettings *)this,
                                         (unsigned int)peRoot);
  else
    ScaleFactorForPart = (int)(float)((float)(overrideScaleFactor * 100.0) + 0.5);
  return CDUIResourceManager::UpdateSheets(&g_DUIresmgrTileUIFactory, ScaleFactorForPart, peRoot);
}
