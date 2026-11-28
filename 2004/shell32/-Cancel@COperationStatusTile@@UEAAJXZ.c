/*
 * XREFs of ?Cancel@COperationStatusTile@@UEAAJXZ @ 0x180302700
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18030B484 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 */

__int64 __fastcall COperationStatusTile::Cancel(COperationStatusTile *this)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( *((_DWORD *)this + 48) != 3 )
  {
    COperationStatusTile::_CancelCore((char *)this - 24, 1LL);
    return 0LL;
  }
  return result;
}
