/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C002C284
 * Callers:
 *     TxfAddSavedDeletedLink @ 0x1C002ACE0 (TxfAddSavedDeletedLink.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002C230 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025D47C (TxfRestoreIsoSnapshots.c)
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
