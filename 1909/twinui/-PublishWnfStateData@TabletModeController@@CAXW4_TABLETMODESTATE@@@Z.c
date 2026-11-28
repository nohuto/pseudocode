/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180015538
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18001520C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_7170bdd57d44cc53ad525ceedd6b69de_::operator() @ 0x1803F7684 (_lambda_7170bdd57d44cc53ad525ceedd6b69de_--operator().c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TabletModeController::PublishWnfStateData(int a1)
{
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1 != 0;
  return RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &Buffer, 4u, 0LL);
}
