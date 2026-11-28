/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C001A198
 * Callers:
 *     TxfAddSavedDeletedLink @ 0x1C00169B0 (TxfAddSavedDeletedLink.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C001A144 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfRestoreIsoSnapshots @ 0x1C023144C (TxfRestoreIsoSnapshots.c)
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
