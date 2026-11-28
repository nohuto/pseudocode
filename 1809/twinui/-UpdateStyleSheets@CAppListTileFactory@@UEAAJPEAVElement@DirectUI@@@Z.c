/*
 * XREFs of ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18028FF60
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z @ 0x1800BC410 (-UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z @ 0x1800BC420 (-UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180289644 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::UpdateStyleSheets(CAppListTileFactory *this, struct DirectUI::Element *a2)
{
  float v2; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax

  v2 = *((float *)this + 14);
  if ( v2 == 0.0 )
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, (unsigned int)a2);
  else
    ScaleFactorForPart = (int)(float)((float)(v2 * 100.0) + 0.5);
  return CDUIResourceManager::UpdateSheets((CDUIResourceManager *)&g_DUIresmgrTileUIFactory, ScaleFactorForPart, a2);
}
