/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01A22E0
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01A2220 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
