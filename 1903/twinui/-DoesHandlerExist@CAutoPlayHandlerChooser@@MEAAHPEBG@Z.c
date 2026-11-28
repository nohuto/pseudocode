/*
 * XREFs of ?DoesHandlerExist@CAutoPlayHandlerChooser@@MEAAHPEBG@Z @ 0x18016EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1801723FC (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 */

_BOOL8 __fastcall CAutoPlayHandlerChooser::DoesHandlerExist(CAutoPlayHandlerChooser *this, const wchar_t *pszID)
{
  return CAutoPlayHandlerChooser::_TileFromID(this, pszID) != 0LL;
}
