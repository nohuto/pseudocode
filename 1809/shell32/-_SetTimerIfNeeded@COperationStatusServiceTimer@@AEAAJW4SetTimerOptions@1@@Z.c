/*
 * XREFs of ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1802DF1C0
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802D0170 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1802D2878 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1802D3000 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802DB9CC (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1802E10E0 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusServiceTimer::_SetTimerIfNeeded(__int64 a1, int a2)
{
  UINT v2; // ebx
  signed int result; // eax

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0;
  if ( *(_DWORD *)(a1 + 8) != v2 || *(_BYTE *)(a1 + 12) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)a1, 0x64uLL, v2, 0LL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = v2;
    *(_BYTE *)(a1 + 12) = 0;
  }
  return result;
}
