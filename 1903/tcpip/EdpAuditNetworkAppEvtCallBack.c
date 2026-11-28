/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01BCF50
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01BCE60 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
