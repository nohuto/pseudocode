/*
 * XREFs of ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18028246C
 * Callers:
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180274B80 (-NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180274C70 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1802792B0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180279A48 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x18027C9A0 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ @ 0x18027CA18 (-_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x18027D9FC (-_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180280E9C (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1802822F4 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802852C0 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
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
