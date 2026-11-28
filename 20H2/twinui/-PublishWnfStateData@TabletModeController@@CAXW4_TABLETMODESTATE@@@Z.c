/*
 * XREFs of ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180086BB4
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008674C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::operator() @ 0x1800C9D60 (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--operator().c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TabletModeController::PublishWnfStateData(int a1)
{
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1 != 0;
  return RtlPublishWnfStateData(WNF_TMCN_ISTABLETMODE, 0LL, &Buffer, 4u, 0LL);
}
