/*
 * XREFs of WfpCreateSmallRWLock @ 0x1C0153490
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C0016A84 (WfpUpdateConnectionContext.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C015C3D0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpCreateSmallRWLock(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  return 0LL;
}
