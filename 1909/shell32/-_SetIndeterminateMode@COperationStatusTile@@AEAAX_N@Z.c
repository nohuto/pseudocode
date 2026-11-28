/*
 * XREFs of ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1802E3FA0
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1802D4150 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1802D4210 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x1802D45E0 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1802D47A0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1802D52D0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1802D55F0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1802D5F60 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1802D6130 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1802D64F0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1802D6590 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802D2854 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1802D29D8 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1802D85C8 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1802E2FBC (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1802E5218 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 */

void __fastcall COperationStatusTile::_SetIndeterminateMode(COperationStatusTile *this, unsigned __int8 a2)
{
  __int64 v4; // rcx
  COperationStatusTileRateChart *v5; // rcx

  if ( a2 != *((_BYTE *)this + 512) )
  {
    *((_BYTE *)this + 512) = a2;
    v4 = *((_QWORD *)this + 23);
    if ( a2 )
      COperationStatusTileProgressTimer::_SuspendCore(v4, 6LL);
    else
      COperationStatusTileProgressTimer::_ResumeCore(v4, 0);
    OperationTileElement::SetMarqueeMode(*((OperationTileElement **)this + 19), a2);
    v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
    if ( a2 )
      COperationStatusTileRateChart::EnterIndeterminateMode(v5);
    else
      COperationStatusTileRateChart::ExitIndeterminateMode(v5);
  }
}
