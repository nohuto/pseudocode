/*
 * XREFs of NtfsFreeEresource @ 0x1C0025D98
 * Callers:
 *     NtfsDeleteFcb @ 0x1C0120570 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C01234A0 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C016D21C (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C00961D8 < (unsigned int)dword_1C00961DC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C00961D8 < (unsigned int)dword_1C00961DC )
    {
      *((_QWORD *)qword_1C00961E8 + (unsigned int)dword_1C00961D8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
