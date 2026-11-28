/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x1800B731C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180074174 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4 (_lambda_147d569164abea138b324eed304686dc_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::PublishWnfStateData(const _TABLETMODESTATE mode)
{
  int tabletMode; // [rsp+40h] [rbp+8h] BYREF

  tabletMode = mode != TABLETMODESTATE_DESKTOPMODE;
  RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &tabletMode, 4u, 0LL);
}
