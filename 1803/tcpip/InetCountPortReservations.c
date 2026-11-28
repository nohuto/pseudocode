/*
 * XREFs of InetCountPortReservations @ 0x1C01A52F8
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C01A55F0 (InetEnumerateAllPortExclusionObjects.c)
 *     InetEnumerateAllPortReservationObjects @ 0x1C01A5670 (InetEnumerateAllPortReservationObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetCountPortReservations(PERESOURCE Resource)
{
  _BYTE *ExclusiveWaiters; // rdx
  unsigned int v3; // ebx
  bool v4; // zf
  unsigned int v5; // ecx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  ExclusiveWaiters = Resource[1].ExclusiveWaiters;
  v3 = 0;
  while ( ExclusiveWaiters )
  {
    v4 = (ExclusiveWaiters[16] & 2) == 0;
    v5 = v3 + 1;
    ExclusiveWaiters = *(_BYTE **)ExclusiveWaiters;
    if ( v4 )
      v5 = v3;
    v3 = v5;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v3;
}
