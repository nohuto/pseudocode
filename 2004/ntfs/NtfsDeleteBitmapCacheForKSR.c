/*
 * XREFs of NtfsDeleteBitmapCacheForKSR @ 0x1C0234C30
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1C02351D0 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteBitmapCacheForKSR(__int64 a1)
{
  void *v2; // rcx

  KsrFreePersistedMemory(&unk_1C0070D90, 0LL);
  v2 = *(void **)(a1 + 544);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 544) = 0LL;
  }
}
