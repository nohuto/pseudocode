/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E2E2C
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802D3F30 (-NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802D3FF0 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1802D8E30 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1802D9678 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x1802DCACC (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x1802DCB48 (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x1802DDCB0 (-_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1802E15BC (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1802E2CA0 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802E61D0 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_RemoveTile(struct _DSA **this, struct IOperationStatusTilePriv *a2)
{
  DirectUI::Element *v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v5) >= 0 )
    COperationStatusService::_RemoveStatusTile((COperationStatusService *)this, v5);
  v3 = this[29];
  v7 = 0;
  v6 = v3;
  DirectUI::Element::StartDefer(v3, &v7);
  if ( (unsigned int)COperationStatusService::_GetVisibleTileCount((COperationStatusService *)this, 1) )
  {
    COperationStatusService::_EnsureTileDividerVisible((COperationStatusService *)this, v4);
    COperationStatusService::_OnTileSizeChange(this);
    COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)this);
    COperationStatusService::_EnsureTilesAreShown((COperationStatusService *)this);
    COperationStatusService::UpdateProgress(this + 7);
  }
  COperationStatusService::_UpdateSQM((COperationStatusService *)this);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v6);
}
