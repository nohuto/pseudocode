/*
 * XREFs of FindVolumeClose @ 0x18007F640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindVolumeClose(HANDLE hFindVolume)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, hFindVolume);
  return 1;
}
