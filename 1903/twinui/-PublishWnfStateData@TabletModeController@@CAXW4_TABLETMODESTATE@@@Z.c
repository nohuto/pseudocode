/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180031A30
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180031738 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F24D4 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::PublishWnfStateData(const _TABLETMODESTATE mode)
{
  int tabletMode; // [rsp+40h] [rbp+8h] BYREF

  tabletMode = mode != TABLETMODESTATE_DESKTOPMODE;
  RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &tabletMode, 4u, 0LL);
}
