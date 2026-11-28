/*
 * XREFs of ?IsAnimatingNewTile@COperationStatusTile@@UEAAJPEA_N@Z @ 0x1800DC140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsAnimatingNewTile(COperationStatusTile *this, bool *a2)
{
  *a2 = *((_BYTE *)this + 512);
  return 0LL;
}
