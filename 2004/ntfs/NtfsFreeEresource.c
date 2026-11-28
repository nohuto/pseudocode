/*
 * XREFs of NtfsFreeEresource @ 0x1C000F850
 * Callers:
 *     NtfsDeleteFcb @ 0x1C01501D0 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0153100 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C016D99C (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C00951D8 < (unsigned int)dword_1C00951DC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C00951D8 < (unsigned int)dword_1C00951DC )
    {
      *((_QWORD *)qword_1C00951E8 + (unsigned int)dword_1C00951D8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
