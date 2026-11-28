/*
 * XREFs of NtfsAllocateEresourcePriv @ 0x1C0001CE0
 * Callers:
 *     NtfsAddPagingIoToFcb @ 0x1C00D32FC (NtfsAddPagingIoToFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0139ED0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 * Callees:
 *     <none>
 */

struct _ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  struct _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_1C00961D8;
  if ( dword_1C00961D8 )
  {
    --dword_1C00961D8;
    PoolWithTag = (struct _ERESOURCE *)*((_QWORD *)qword_1C00961E8 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 0x7266744Eu);
    ExInitializeResourceLite(PoolWithTag);
    ++dword_1C00961E0;
  }
  return PoolWithTag;
}
