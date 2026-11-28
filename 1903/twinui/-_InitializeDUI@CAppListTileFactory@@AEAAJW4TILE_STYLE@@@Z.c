/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802AC954
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ABCF0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AC804 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A76C4 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804137AC (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_InitializeDUI(CAppListTileFactory *this, unsigned int tileStyle)
{
  int hrInitDUI; // ebx
  float overrideScaleFactor; // xmm0_4
  DEVICE_SCALE_FACTOR ScaleFactorForPart; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  float parserScaleFactor; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::DUIXmlParser *ppParser; // [rsp+40h] [rbp+18h] BYREF

  hrInitDUI = this->_hrInitDUI;
  if ( hrInitDUI == -2147024875 )
  {
    hrInitDUI = CDUIResourceManager::InitThread(
                  &g_DUIresmgrTileUIFactory,
                  this->_nThreadMode,
                  (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
    this->_hrInitDUI = hrInitDUI;
  }
  if ( hrInitDUI >= 0 && tileStyle != 6 )
  {
    overrideScaleFactor = this->_overrideScaleFactor;
    if ( overrideScaleFactor == 0.0 )
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((CLauncherSettings *)this, tileStyle);
    else
      ScaleFactorForPart = (int)(float)((float)(overrideScaleFactor * 100.0) + 0.5);
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_DUIresmgrTileUIFactory);
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(ParserForThread, &parserScaleFactor)
      || (int)(float)((float)(parserScaleFactor * 100.0) + 0.5) != ScaleFactorForPart )
    {
      return (unsigned int)CDUIResourceManager::ReloadParser(&g_DUIresmgrTileUIFactory, ScaleFactorForPart, &ppParser);
    }
  }
  return (unsigned int)hrInitDUI;
}
