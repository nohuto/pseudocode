/*
 * XREFs of NtfsFreeEresource @ 0x1C002854C
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00F9E50 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C013A410 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C00901D8 < (unsigned int)dword_1C00901DC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C00901D8 < (unsigned int)dword_1C00901DC )
    {
      *((_QWORD *)qword_1C00901E8 + (unsigned int)dword_1C00901D8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
