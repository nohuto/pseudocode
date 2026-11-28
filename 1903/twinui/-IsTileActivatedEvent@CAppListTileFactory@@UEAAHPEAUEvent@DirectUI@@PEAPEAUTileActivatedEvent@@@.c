/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@UEAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1802AC150
 * Callers:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1800D2CA0 (-IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@.c)
 *     ?IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1800D2CB0 (-IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        CAppListTileFactory *this,
        DirectUI::Event *pEventIn,
        TileActivatedEvent **ppEventOut)
{
  __int64 result; // rax
  TileActivatedEvent *p_fUIAHandled; // rcx

  if ( pEventIn->uidType._address == TileActivatedEvent::TileActivated._address )
  {
    result = 1LL;
    p_fUIAHandled = (TileActivatedEvent *)&pEventIn[-1].fUIAHandled;
  }
  else
  {
    result = 0LL;
    p_fUIAHandled = 0LL;
  }
  *ppEventOut = p_fUIAHandled;
  return result;
}
