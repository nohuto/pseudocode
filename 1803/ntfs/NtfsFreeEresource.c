/*
 * XREFs of NtfsFreeEresource @ 0x1C0025310
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C012A540 (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C0087098 < (unsigned int)dword_1C008709C )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C0087098 < (unsigned int)dword_1C008709C )
    {
      *((_QWORD *)qword_1C00870A8 + (unsigned int)dword_1C0087098++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
