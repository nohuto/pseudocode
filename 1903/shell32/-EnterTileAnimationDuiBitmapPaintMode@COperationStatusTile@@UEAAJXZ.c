/*
 * XREFs of ?EnterTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UEAAJXZ @ 0x1802D3250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::EnterTileAnimationDuiBitmapPaintMode(COperationStatusTile *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 19);
  result = 0LL;
  if ( *(_BYTE *)(v1 + 2081) )
    return 2147549183LL;
  *(_BYTE *)(v1 + 2081) = 1;
  return result;
}
