/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C0008764
 * Callers:
 *     TxfDeleteSavedDeletedLinkList @ 0x1C00087A4 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfAddSavedDeletedLink @ 0x1C0027398 (TxfAddSavedDeletedLink.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0231BBC (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
