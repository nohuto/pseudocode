/*
 * XREFs of NtfsFreeEresource @ 0x1C00086DC
 * Callers:
 *     TxfDeleteTxfFcb @ 0x1C00E0470 (TxfDeleteTxfFcb.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00F0BC0 (TxfCreateTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C008F0D8 < (unsigned int)dword_1C008F0DC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C008F0D8 < (unsigned int)dword_1C008F0DC )
    {
      *((_QWORD *)qword_1C008F0E8 + (unsigned int)dword_1C008F0D8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
