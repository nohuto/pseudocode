/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01B9170
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01B9084 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
