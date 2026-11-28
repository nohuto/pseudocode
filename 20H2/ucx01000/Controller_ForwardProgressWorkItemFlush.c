/*
 * XREFs of Controller_ForwardProgressWorkItemFlush @ 0x1C0010C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_ForwardProgressWorkItemFlush(__int64 a1)
{
  KIRQL v2; // al

  if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
  {
    KeWaitForSingleObject((PVOID)(a1 + 80), Executive, 0, 0, 0LL);
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 64), v2);
  }
}
