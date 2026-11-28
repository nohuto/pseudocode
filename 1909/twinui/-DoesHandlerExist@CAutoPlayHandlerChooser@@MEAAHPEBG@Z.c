/*
 * XREFs of ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x18016D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801710FC (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::DoesHandlerExist(CAutoPlayHandlerChooser *this, const unsigned __int16 *a2)
{
  return CAutoPlayHandlerChooser::_TileFromID(this, a2) != 0LL;
}
