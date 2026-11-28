/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01BCA10
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01BC920 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
