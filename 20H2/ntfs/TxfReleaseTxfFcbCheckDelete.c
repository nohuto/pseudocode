/*
 * XREFs of TxfReleaseTxfFcbCheckDelete @ 0x1C002B7D4
 * Callers:
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A1E94 (TxfActOnAllDirtyFilesInRm.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C01699AC (TxfDeleteTxfFcb.c)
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
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)&v1[5]->OwnerTable[389]);
    v4 = *a1;
    if ( !*((_WORD *)*a1 + 8) && !v4[4] )
    {
      TxfDeleteTxfFcb(*a1);
      *a1 = 0LL;
      return;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v4[5] + 16LL) + 6224LL));
    v3 = (PERESOURCE *)*a1;
  }
  if ( v3 )
    ExReleaseResourceLite(v3[17]);
}
