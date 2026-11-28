/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00E4100
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x1C0168AF4 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _InterlockedDecrement(&dword_1C0207904);
  if ( (unsigned int)(*(_DWORD *)(a1 - 24 + 128) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C0207908);
  return WfpAleDestroyTupleEntry();
}
