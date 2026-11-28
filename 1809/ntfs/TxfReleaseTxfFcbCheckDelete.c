/*
 * XREFs of TxfReleaseTxfFcbCheckDelete @ 0x1C0028650
 * Callers:
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C013A410 (TxfDeleteTxfFcb.c)
 */

void __fastcall TxfReleaseTxfFcbCheckDelete(PVOID *a1)
{
  PERESOURCE *v1; // rax
  PERESOURCE *v3; // rcx
  _QWORD *v4; // rax

  v1 = (PERESOURCE *)*a1;
  v3 = v1;
  if ( !*((_WORD *)v1 + 8) && !v1[4] )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)&v1[5]->OwnerTable[384].0);
    v4 = *a1;
    if ( !*((_WORD *)*a1 + 8) && !v4[4] )
    {
      TxfDeleteTxfFcb(*a1);
      *a1 = 0LL;
      return;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4[5] + 16LL) + 6152LL));
    v3 = (PERESOURCE *)*a1;
  }
  if ( v3 )
    ExReleaseResourceLite(v3[17]);
}
