/*
 * XREFs of ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1802844A8
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802762A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180276970 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180283414 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18027DE78 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180282A74 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

int __fastcall COperationStatusTileProgressTimer::_SuspendCore(__int64 a1, char a2)
{
  int v5; // edx
  char v6; // cl
  int result; // eax

  v5 = a2 & 2;
  v6 = a2 & 1;
  if ( v6 && v5 )
    return -2147024809;
  if ( !*(_BYTE *)(a1 + 155) && (!v6 || v6 != *(_BYTE *)(a1 + 158)) )
  {
    result = 0;
    if ( v6 )
    {
      result = COperationStatusTileProgressTimer::_HideCore((DirectUI::Element **)a1);
    }
    else
    {
      if ( !v5 )
      {
LABEL_12:
        *(_BYTE *)(a1 + 155) = 1;
        *(_BYTE *)(a1 + 156) = (a2 & 4) != 0;
        return result;
      }
      result = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)a1);
    }
    if ( result < 0 )
      return result;
    goto LABEL_12;
  }
  return -2147418113;
}
