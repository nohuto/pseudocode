/*
 * XREFs of ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BC1B4
 * Callers:
 *     ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BBA80 (-CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@Dir.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802BBD40 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BC07C (-_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVE.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180070644 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802BB4C8 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x1802BC2E8 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802BCC10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802BDA04 (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z @ 0x1802BDA58 (-SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180472258 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForItem(
        CAppListTileFactory *this,
        IShellItem *psi,
        IPropertyStore *ppsDisplay,
        TILE_STYLE tileStyle,
        DirectUI::Element **ppe)
{
  DirectUI::Element **v5; // r14
  unsigned int v10; // edx
  int Instance; // ebx
  unsigned int v12; // r8d
  DirectUI::DUIXmlParser *ParserForThread; // rax
  TILE_STYLE v14; // edx
  CAppListTileElement *v15; // rsi
  DirectUI::Element *pe; // [rsp+30h] [rbp-28h] BYREF
  CAppListTileElement *pTile; // [rsp+38h] [rbp-20h] BYREF

  v5 = ppe;
  *ppe = 0LL;
  Instance = CAppListTileFactory::_InitializeDUI(this, tileStyle);
  if ( Instance >= 0 )
  {
    if ( !this->_spScheduler._obj )
      Instance = shell::TaskScheduler::CreateInstance(&GUID_NULL, v10, v12, &this->_spScheduler._obj);
    if ( Instance >= 0 )
    {
      ParserForThread = CDUIResourceManager::GetParserForThread(&g_DUIresmgrTileUIFactory);
      Instance = DirectUI::DUIXmlParser::CreateElement(
                   ParserForThread,
                   L"AppListTile",
                   0LL,
                   0LL,
                   (unsigned int *)&ppe,
                   &pe);
      if ( Instance >= 0 )
      {
        Instance = ElementCast<CAppListTileElement>((CAppListTileElement *)pe, &pTile);
        if ( Instance < 0
          || (v14 = tileStyle,
              v15 = pTile,
              CAppListTileElement::SetTileStyle(pTile, v14),
              Instance = CAppListTileElement::SetTaskScheduler(v15, this->_spScheduler._obj->_pScheduler),
              Instance < 0)
          || (Instance = CAppListTileElement::InitializeElement(v15, psi, ppsDisplay), Instance < 0) )
        {
          DirectUI::Element::Destroy(pe, 0);
        }
        else
        {
          DirectUI::Element::EndDefer(pe, (unsigned int)ppe);
          *v5 = pe;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
