/*
 * XREFs of ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x18016EED0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016EE98 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801719B0 (-_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandler(
        CAutoPlayHandlerChooser *this,
        int __formal,
        IAutoplayHandler **ppHandler)
{
  unsigned int v4; // ebx
  AutoPlayTile *FirstTile; // rax

  *ppHandler = 0LL;
  v4 = -2147467259;
  FirstTile = CAutoPlayHandlerChooser::_GetFirstTile(this);
  if ( FirstTile )
  {
    AutoPlayTile::GetHandler(FirstTile, ppHandler);
    return 0;
  }
  return v4;
}
