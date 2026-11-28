/*
 * XREFs of ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1802E73D8
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802D4AC0 (-OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802DA220 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802E1F40 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD **__fastcall ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(int a1, int a2)
{
  _DWORD **v4; // rbx
  _DWORD *v5; // rax

  v4 = (_DWORD **)CoTaskMemAlloc(0x18uLL);
  if ( v4 )
  {
    v5 = CoTaskMemAlloc(4uLL);
    if ( v5 )
    {
      *(_DWORD *)v4 = a1;
      v4[1] = v5;
      *((_DWORD *)v4 + 4) = 1;
    }
    else
    {
      CoTaskMemFree(v4);
      v4 = 0LL;
    }
    if ( v4 )
      *v4[1] = a2;
  }
  return v4;
}
