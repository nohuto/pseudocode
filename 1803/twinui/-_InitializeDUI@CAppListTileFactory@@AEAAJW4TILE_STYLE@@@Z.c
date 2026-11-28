/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802207A8
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18021FDC0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180220674 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18021A50C (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803AC688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803AC8A4 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_InitializeDUI(__int64 a1, unsigned int a2)
{
  int inited; // ebx
  float v5; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  float v9; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::DUIXmlParser *v10; // [rsp+40h] [rbp+18h] BYREF

  inited = *(_DWORD *)(a1 + 32);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               &g_DUIresmgrTileUIFactory,
               *(unsigned int *)(a1 + 36),
               *(_DWORD *)(a1 + 40) & 2);
    *(_DWORD *)(a1 + 32) = inited;
  }
  if ( inited >= 0 && a2 != 6 )
  {
    v5 = *(float *)(a1 + 56);
    if ( v5 == 0.0 )
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(a1, a2);
    else
      ScaleFactorForPart = (int)(float)((float)(v5 * 100.0) + 0.5);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_DUIresmgrTileUIFactory);
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(ParserForThread, &v9)
      || (int)(float)((float)(v9 * 100.0) + 0.5) != ScaleFactorForPart )
    {
      return (unsigned int)CDUIResourceManager::ReloadParser(
                             (CDUIResourceManager *)&g_DUIresmgrTileUIFactory,
                             ScaleFactorForPart,
                             &v10);
    }
  }
  return (unsigned int)inited;
}
